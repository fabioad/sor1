from cmpram import md
M=md.Emu(); M.run(60); M.load(open('/tmp/opencode/w/st0.bin','rb').read()); M.ww(0xff00,0x28); M.ww(0xff02,0); M.ww(0xff04,0); M.wb(0xff1e,1); M.ww(0xfa46,0); M.run(700)
for f in range(2):
    for t in range(6):
        a=M.rw(0xfb08); M.run(120); print(M.rw(0xfb08)-a,end='/120 ')
    M.pad[0]=md.RIGHT; M.run(300); M.pad[0]=0
