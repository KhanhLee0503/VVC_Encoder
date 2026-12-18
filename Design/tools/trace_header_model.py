import ctypes as c
import argparse
from pathlib import Path
ap=argparse.ArgumentParser(description='FFmpeg 7.x Linux libavcodec 61 trace_headers on parameter sets; no decoding')
ap.add_argument('fixture',type=Path)
args=ap.parse_args()
a=c.CDLL('libavcodec.so.61')
u=c.CDLL('libavutil.so.59')
def bind(lib,n,args,ret):
 f=getattr(lib,n); f.argtypes=args; f.restype=ret; return f
P=c.c_void_p
get=bind(a,'av_bsf_get_by_name',[c.c_char_p],P)
alloc=bind(a,'av_bsf_alloc',[P,c.POINTER(P)],c.c_int)
init=bind(a,'av_bsf_init',[P],c.c_int)
desc=bind(a,'avcodec_descriptor_get_by_name',[c.c_char_p],P)
packet_alloc=bind(a,'av_packet_alloc',[],P)
pkt_new=bind(a,'av_new_packet',[P,c.c_int],c.c_int)
send=bind(a,'av_bsf_send_packet',[P,P],c.c_int)
receive=bind(a,'av_bsf_receive_packet',[P,P],c.c_int)
loglvl=bind(u,'av_log_set_level',[c.c_int],None)
class Bsf(c.Structure):
 _fields_=[('av_class',P),('filter',P),('priv_data',P),('par_in',P),('par_out',P),('tb_num',c.c_int),('tb_den',c.c_int)]
class Pkt(c.Structure):
 _fields_=[('buf',P),('pts',c.c_int64),('dts',c.c_int64),('data',P),('size',c.c_int)]
loglvl(48)
ctx=P()
assert alloc(get(b'trace_headers'),c.byref(ctx))==0
bsf=Bsf.from_address(ctx.value)
codec_id=c.c_int.from_address(desc(b'vvc')).value
params=(c.c_int*2).from_address(bsf.par_in)
params[0]=0; params[1]=codec_id
bsf.tb_num=1; bsf.tb_den=30
assert init(ctx)==0
data=args.fixture.read_bytes()
pkt=packet_alloc(); assert pkt_new(pkt,len(data))==0
c.memmove(Pkt.from_address(pkt).data,data,len(data))
assert send(ctx,pkt)==0
ret=receive(ctx,pkt)
print('trace_headers receive result:',ret)
assert ret==0
