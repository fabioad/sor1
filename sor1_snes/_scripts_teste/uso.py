import importlib.util, random, collections, struct
sp=importlib.util.spec_from_file_location('md','/tmp/opencode/p/lr2.py'); md=importlib.util.module_from_spec(sp); sp.loader.exec_module(md)
r=open('/tmp/opencode/sor1.bin','rb').read(); P={}
for i in range(48):
    a=struct.unpack('>I',r[0x73b56+4*i:0x73b5a+4*i])[0]; P.setdefault(a+struct.unpack('>h',r[a:a+2])[0],0xa0+i)
T=collections.Counter(); st=open('/tmp/opencode/w/st0.bin','rb').read(); m=md.Emu(); m.run(60)
for f in range(8):
    random.seed(f); m.load(st); m.ww(0xff00,0x28); m.ww(0xff02,f); m.ww(0xff04,0); m.wb(0xff1e,1+f%3); m.ww(0xfa46,0)
    C=collections.Counter()
    for k in range(900):
        m.pad[0]=random.choice([md.RIGHT]*4+[md.Y,md.Y,md.Y,md.B,md.B,md.A,md.X,md.LEFT,md.UP,md.DOWN,0,md.RIGHT|md.B])
        for j in range(7):
            m.run(); v=m.rl(0xf018)
            if v: C[P.get(v,v)]+=1; m.ww(0xf018,0); m.ww(0xf01a,0)
        if m.rw(0xff00)!=0x16 and k>150: break
    T+=C; print(f,k,hex(m.rw(0xff00)),[('%02X'%a,b) for a,b in C.most_common(10)])
print([('%02X'%a,b) for a,b in T.most_common()])
import re,glob
c=collections.Counter(re.findall(r'move[q.bw]*\s+#\$([a-d][0-9a-f]), d7',''.join(open(f).read() for f in glob.glob('/tmp/opencode/proj/sor1/extraido/disasm/asm/*.asm')))); print(c.most_common())
