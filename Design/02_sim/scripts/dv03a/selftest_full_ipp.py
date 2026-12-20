#!/usr/bin/env python3
"""Host checker unit tests only. Synthetic evidence must never be used for DV sign-off."""
import csv, tempfile, unittest
from pathlib import Path
import full_ipp as f

class CheckerTest(unittest.TestCase):
    def setUp(self):
        self.tmp=tempfile.TemporaryDirectory()
        self.run=Path(self.tmp.name)
        self.stream=b''
        self.lines=['DV_TB_V1_START scenario=FULL_IPP target=135 seed=5bcd1234 cap=8388608']
        self.rows=[]
        for p in range(3):
            start=10+p*205;end=start+200
            def nal(t,body):return b'\0\0\0\1'+bytes((0,t*8+1))+f.epb(body)
            au=(nal(15,f.SPS)+nal(16,f.PPS) if p==0 else b'')+nal(8 if p==0 else 0,f.PREFIX[p]+b'\x80')
            self.stream+=au
            for i in range(135):
                cells,recon,orig,coeff=(256,24576,3072,6144) if i<120 else (112,10752,1344,2688)
                wb=(i+1)*6144 if i<120 else 120*6144+(i-119)*2688
                self.lines.extend([f'DV_CTU_COVERAGE_PASS id={i} cells={cells} recon={recon} original_beats={orig} coeff_words={coeff} groups_total={i+1}',f'FILTERLESS_CTU_WRITEBACK_PASS id={i} cumulative_rows={wb}',f'DV_CTU_PASS pic={p} ctus={i+1} cus={i+1} bins={i+2} cycle={start+i+1}'])
            self.lines.append(f'DV_PICTURE_CAPTURE_PASS pic={p} ctus=135 bytes={len(au)} cycles=200 inter={2 if p else 0} integer_mv={1 if p else 0} fractional_mv={1 if p else 0}')
            self.rows.append(dict(picture_id=p,picture_type='P' if p else 'I',start_cycle=start,end_cycle=end,cycles=200,gap_before_cycles=5 if p else 0,au_bytes=len(au),nal_count=1 if p else 3,integer_mv_cus=1 if p else 0,fractional_mv_cus=1 if p else 0,desc_base_hex='8000000' if p%2 else '4000000',desc_slot=p%2))
        self.lines.append('DV_CAPTURE_PASS scenario=FULL_IPP pictures=3')
        self.flush()
        (self.run/'encoded.266').write_bytes(self.stream)
        f.csv_save(self.run/'picture_statistics.csv',self.rows)
        with (self.run/'rtl_recon.yuv').open('wb') as o:o.truncate(3*f.FRAME_BYTES)
    def flush(self):(self.run/'simulate.log').write_text('\n'.join(self.lines))
    def tearDown(self):self.tmp.cleanup()
    def test_capture_and_metrics(self):
        _,p=f.parse_capture(self.run)
        self.assertEqual(len(p),3)
        m=f.performance(p,'SYNTHETIC')
        self.assertEqual(m[9]['cycles'],610)
        self.assertAlmostEqual(m[9]['estimated_fps'],3e8/610)
    def test_wrap_markers(self):
        import re
        self.lines=[re.sub(r'cus=(\d+) bins=',lambda m:f'cus={int(m[1])*100} bins=',x) if x.startswith('DV_CTU_PASS') else x for x in self.lines]
        self.flush()
        with self.assertRaises(ValueError):f.parse_capture(self.run)
        # ordinal 21845 is in picture 1, zero-based CTU 83.
        self.lines.insert(-1,'DV_TU_ID_WRAP_PASS ordinal=21845 pic=1 ctu=83 base=0000')
        self.flush();f.parse_capture(self.run)
        self.lines[-2]=self.lines[-2].replace('ctu=83','ctu=84')
        self.flush()
        with self.assertRaises(ValueError):f.parse_capture(self.run)
    def test_missing_ctu(self):
        del self.lines[1];self.flush()
        with self.assertRaises(ValueError):f.parse_capture(self.run)
    def test_fatal(self):
        self.lines.append('Fatal: AXI error');self.flush()
        with self.assertRaises(ValueError):f.parse_capture(self.run)
    def test_wrong_header(self):
        s=self.stream.replace(f.PREFIX[2],f.PREFIX[1])
        self.assertNotEqual(s,self.stream)
        (self.run/'encoded.266').write_bytes(s)
        with self.assertRaises(ValueError):f.parse_capture(self.run)
    def test_decoder_log(self):
        s='VVCSoftware: VTM Decoder Version 24.0\nPOC 0 ( I-SLICE )\nPOC 1 ( P-SLICE )\nPOC 2 ( P-SLICE )'
        f.decoder_log(s)
        for tampered in (s.replace('POC 2','POC 3'),s.replace('24.0','23.0'),s+'\nWarning: bad'):
            with self.assertRaises(ValueError):f.decoder_log(tampered)
    def test_reconstruction(self):
        a=self.run/'rtl_recon.yuv';b=self.run/'decoder_recon.yuv'
        with b.open('wb') as o:o.truncate(3*f.FRAME_BYTES)
        self.assertEqual(sum(x['mismatches'] for x in f.compare(a,b)),0)
        with b.open('r+b') as o:o.seek(3*f.FRAME_BYTES-2);o.write(b'\x01\x00')
        r=f.compare(a,b)
        self.assertEqual(sum(x['mismatches'] for x in r),1)
        self.assertEqual(r[-1]['first_mismatch']['picture'],2)
        self.assertEqual(r[-1]['first_mismatch']['plane'],'Cr')
if __name__=='__main__':unittest.main(verbosity=2)
