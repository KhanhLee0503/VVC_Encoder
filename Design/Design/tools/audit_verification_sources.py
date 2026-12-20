#!/usr/bin/env python3
"""Repeatable lexical audit, not HDL parsing or elaboration."""
import csv, hashlib, re, json
from collections import Counter
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
OUT=ROOT/'docs/verification'
def sha(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def clean(p):
    return re.sub(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"',lambda m:'\n'*m[0].count('\n')+' ',p.read_text(errors='replace'),flags=re.S)
def rel(p): return p.relative_to(ROOT).as_posix()
def save(name, rows):
    with (OUT/name).open('w',newline='') as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0])); w.writeheader(); w.writerows(rows)
def main():
    entries=[x.strip() for x in (ROOT/'00_src/encoder.f').read_text().splitlines() if x.strip() and not x.startswith(('#','//'))]
    rtl=[ROOT/x for x in entries]
    assert len(set(entries))==len(entries)==363
    assert set(rtl)==set((ROOT/'00_src').rglob('*.sv'))
    tb=sorted((ROOT/'01_tb').glob('*.sv'))
    texts={p:clean(p) for p in rtl+tb}
    decl={p:re.findall(r'\b(module|package|interface)\s+(\w+)',s) for p,s in texts.items()}
    defs={}
    for p,ds in decl.items():
        for kind,name in ds:
            assert name not in defs, ('duplicate definition',name,p,defs.get(name))
            defs[name]=p
    refs={}
    for p,s in texts.items():
        tokens=set(re.findall(r'\b[A-Za-z_]\w*\b',s))
        refs[p]={n for n in tokens&defs.keys() if defs[n]!=p}
    def closure(top):
        seen=set(); stack=[defs[top]]
        while stack:
            p=stack.pop()
            if p not in seen:
                seen.add(p); stack.extend(defs[n] for n in refs[p])
        return seen
    active=closure('VVC_ENCODER_SYSTEM_TOP')
    tops=[p for p in tb if p.stem.startswith('TB_') and p.stem not in {'TB_TRANSFORM_STREAM_CASE','TB_TRANSFORM_ODD_CASE'}]
    design_tb_refs={p:[] for p in rtl}
    tb_closures={}
    for p in tops:
        reached=closure(p.stem); tb_closures[p]=reached
        for q in reached&set(rtl): design_tb_refs[q].append(p.stem)
    save('RTL_INVENTORY.csv',[dict(compile_index=i+1,path=rel(p),subsystem=p.parent.name,
        definitions=';'.join(f'{k}:{n}' for k,n in decl[p]),sha256=sha(p),
        lines=len(p.read_text(errors='replace').splitlines()),potential_top_dependency='YES' if p in active else 'NO',
        lexical_reference_names=';'.join(sorted(refs[p])),
        candidate_tb_dependency=';'.join(sorted(design_tb_refs[p])),
        vendor_xpm_reference='YES' if re.search(r'\bxpm_memory_\w+',texts[p]) else 'NO',
        audit_scope='LEXICAL_ONLY') for i,p in enumerate(rtl)])
    rows=[]
    for p in tb:
        markers=re.findall(r'\$display\s*\(\s*"([A-Z0-9_]+PASS)\b',p.read_text())
        is_top=p in tops
        deps=tb_closures.get(p,set())
        rows.append(dict(path=rel(p),definitions=';'.join(n for k,n in decl[p]),sha256=sha(p),
            role='RUNNABLE_TOP' if is_top else ('REFERENCE_FIXTURE' if '_LEGACY' in p.stem else 'NESTED_HELPER'),
            lexical_rtl_dependencies=len(deps&set(rtl)),
            referenced_sim_sources=';'.join(sorted(rel(q) for q in deps&set(tb) if q!=p)),
            pass_markers=';'.join(markers),negedge_tokens=len(re.findall(r'\bnegedge\b',texts[p])),
            urandom_tokens=len(re.findall(r'\$urandom(?:_range)?\b',texts[p])),
            evidence='See TEST_PLAN.csv' if is_top else 'Not a standalone test'))
    save('TESTBENCH_INVENTORY.csv', rows)
    summary=dict(rtl_files=len(rtl),rtl_definitions=sum(len(decl[p]) for p in rtl),
        rtl_folders=dict(sorted(Counter(p.parent.name for p in rtl).items())),
        sim_files=len(tb),runnable_tops=len(tops),helpers=2,reference_fixtures=len(tb)-len(tops)-2,
        lexical_top_reached=len(active&set(rtl)),lexical_top_not_reached=len(set(rtl)-active),
        no_duplicate_definitions=True,negedge_sim_tokens=sum(r['negedge_tokens'] for r in rows),
        urandom_sim_tokens=sum(r['urandom_tokens'] for r in rows),
        limitation='Identifier-based reachability over all branches; not elaborated hierarchy, dead-code proof, lint or coverage.')
    (OUT/'SOURCE_AUDIT_SUMMARY.json').write_text(json.dumps(summary,indent=2)+'\n')
    print(json.dumps(summary,indent=2))
if __name__=='__main__': main()
