#!/usr/bin/env python3
"""Unit tests for host gates ONLY. Fake capture fixtures are temporary, never DV evidence."""
import tempfile, unittest
from pathlib import Path
import full_i as f
def nal(t,b): return b'\x00\x00\x00\x01'+bytes([0,t*8+1])+f.epb(b)
STREAM=nal(15,f.SPS)+nal(16,f.PPS)+nal(8,f.IDR_PREFIX+b'\x80')
def fake_log():
    lines=['DV_TB_V1_START scenario=FULL_I target=135 seed=5bcd1234 cap=8388608']
    for i in range(135):
        cells,recon,beats,coeff=(256,24576,3072,6144) if i<120 else (112,10752,1344,2688)
        rows=(i+1)*6144 if i<120 else 120*6144+(i-119)*2688
        lines.extend([f'DV_CTU_COVERAGE_PASS id={i} cells={cells} recon={recon} original_beats={beats} coeff_words={coeff} groups_total={i+1}',
                      f'DV_CTU_PASS pic=0 ctus={i+1} cus={i+1} bins={i+1} cycle={20+i}',
                      f'FILTERLESS_CTU_WRITEBACK_PASS id={i} cumulative_rows={rows}'])
    lines.extend([f'DV_PICTURE_CAPTURE_PASS pic=0 ctus=135 bytes={len(STREAM)} cycles=200 inter=0 integer_mv=0 fractional_mv=0',
                  'DV_CAPTURE_PASS scenario=FULL_I pictures=1 -- decoder checker still required'])
    return '\n'.join(lines)+'\n'
class HostTests(unittest.TestCase):
    def test_headers(self):
        self.assertEqual(sum(f.headers(STREAM)),len(STREAM))
        for bad in [STREAM[1:], STREAM.replace(f.PPS,f.PPS[:-1]+b'\x11'), STREAM[:-1], STREAM+nal(8,b'\x80'),
                    STREAM.replace(b'\x00\x79',b'\x01\x79',1)]:
            with self.assertRaises(ValueError): f.headers(bad)
    def test_capture(self):
        with tempfile.TemporaryDirectory() as d:
            p=Path(d); (p/'encoded.266').write_bytes(STREAM)
            (p/'rtl_recon.yuv').write_bytes(b'\0'*f.FRAME_BYTES)
            (p/'picture_statistics.csv').write_text('picture_id,picture_type,start_cycle,end_cycle,cycles,gap_before_cycles,au_bytes,nal_count,integer_mv_cus,fractional_mv_cus,desc_base_hex,desc_slot\n'+f'0,I,10,210,200,0,{len(STREAM)},3,0,0,4000000,0\n')
            log=p/'simulate.log'; good=fake_log(); log.write_text(good)
            self.assertEqual(f.parse_capture(p,log,8388608)['ctus'],135)
            for bad in [good.replace('id=134 cells=112','id=134 cells=256'),
                        good.replace('cumulative_rows=777600','cumulative_rows=777599'),
                        good.replace('DV_CAPTURE_PASS','DV_CAPTURE_FAIL'),
                        good+'Fatal: failure\n',good.replace('inter=0','inter=1'),
                        good.replace('ctus=135 cus=135','ctus=134 cus=135')]:
                log.write_text(bad)
                with self.assertRaises(ValueError): f.parse_capture(p,log,8388608)
    def test_compare(self):
        with tempfile.TemporaryDirectory() as d:
            p=Path(d); a=p/'a'; b=p/'b'; data=bytearray(f.FRAME_BYTES)
            a.write_bytes(data); b.write_bytes(data)
            stats,first=f.compare(a,b); self.assertIsNone(first)
            self.assertEqual(sum(x['samples'] for x in stats.values()),3110400)
            data[4147200+2*961]=1; b.write_bytes(data)
            stats,first=f.compare(a,b); self.assertEqual(first,dict(plane='Cb',x=1,y=1,rtl=0,decoder=1))
            data[0:2]=b'\xff\xff'; b.write_bytes(data)
            with self.assertRaises(ValueError): f.compare(a,b)
            b.write_bytes(data[:-1])
            with self.assertRaises(ValueError): f.compare(a,b)
    def test_decoder_log(self):
        good='VVCSoftware: VTM Decoder Version 24.0\nPOC    0 LId: 0 TId: 0 ( I-SLICE, QP 22 )\n'
        f.check_decoder_log(good)
        for bad in [good.replace('24.0','23.0'),good.replace('I-SLICE','P-SLICE'),good+'POC 1 I-SLICE\n',good+'Warning: bad syntax\n',good.replace('POC    0','POC    1')]:
            with self.assertRaises(ValueError): f.check_decoder_log(bad)
if __name__=='__main__': unittest.main(verbosity=2)
