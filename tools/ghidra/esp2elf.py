# Convert an ESP8266 Arduino flash image (eboot @0 + app @0x1000) into an ELF32 Xtensa for Ghidra.
import struct,sys
src,dst=sys.argv[1],sys.argv[2]
d=open(src,'rb').read()
segs=[]
off=0x1000
magic,nseg,fm,fsf,entry=struct.unpack_from('<BBBBI',d,off); p=off+8
for s in range(nseg):
    a,l=struct.unpack_from('<II',d,p); segs.append((a,d[p+8:p+8+l])); p+=8+l
ehsz,phsz=52,32
phoff=ehsz; dataoff=phoff+phsz*len(segs)
out=bytearray(); ph=bytearray(); body=bytearray()
for a,b in segs:
    flags=5 if a>=0x40000000 else 6
    ph+=struct.pack('<IIIIIIII',1,dataoff+len(body),a,a,len(b),len(b),flags,4)
    body+=b
    while len(body)%4: body+=b'\0'
eh=b'\x7fELF'+bytes([1,1,1,0])+b'\0'*8+struct.pack('<HHIIIIIHHHHHH',2,94,1,entry,phoff,0,0x300,ehsz,phsz,len(segs),40,0,0)
open(dst,'wb').write(eh+ph+body)
print('wrote',dst,[(hex(a),hex(len(b))) for a,b in segs])
