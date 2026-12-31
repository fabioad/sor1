import sys; sys.path[:0]=['/tmp/opencode/w']
import contextlib,io,pickle,collections
with contextlib.redirect_stdout(io.StringIO()):
    from gmid import *
O={}
for i in list(range(0x81,0x8e))+[0x8f,0x90,0x91]:
    p=u32(0x7288c+(i-0x81)*4); T,Q,f=simula(p,1); ins=p+s16(p)
    lac=[s.loop for s in T if s.loop and s.loop!=(0,0)]; br=max(lac,key=lambda l:l[1]-l[0]) if lac else None
    if i==0x91: br=None
    if br is None: f=max(max([t for t,x in enumerate(q) if x[0]] or [0])+1 for s,q in zip(T,Q) if not(i==0x91 and s.loop))
    med={}
    for k,s in enumerate(T):
        if s.t=='fm':
            for x in Q[k][:f]:
                if x[0] and x[1]: med.setdefault(x[4],[]).append(x[2])
    P={n:patch(r[ins+n*25:ins+n*25+25]) for n in med}; CL={n:classe(P[n],sum(med[n])/len(med[n])) for n in med}
    Rr=[]
    for k,s in enumerate(T):
        nome=f'FM{s.ch+1}' if s.t=='fm' else 'DAC' if s.t=='dac' else f'PSG{3-s.ch}'; N=[]; cur=None
        for t,x in enumerate(Q[k][:f]):
            on,rek,nota,att,inst,pan,noise=x
            if not on: cur=None; continue
            if rek or cur is None:
                pc=None;g=None;oit=0
                if s.t=='dac': pc=DR.get(inst)
                elif s.t=='psg': pc=42 if noise else None
                else:
                    c=CL[inst]
                    if isinstance(c,tuple): pc=c[1]
                    else: g=c; oit=OIT.get(min(P[inst]['mul'][j] for j in P[inst]['car']),0)
                cur=dict(t=t,alt=[],db=[],pc=pc,ins=inst,g=g,pan=pan); N.append(cur)
            cur['alt'].append(None if nota is None else round(nota+oit,2)); cur['db'].append(0 if s.t=='dac' else att*2 if s.t=='psg' else att*.75)
        Rr.append((nome,N))
    O[i]=dict(R=Rr,f=f,br=br,B=BEAT[i],patch=P)
pickle.dump(O,open('/run/media/fabio/Dados_BKP1/Fabio/sor_col_rea_ghida/soundtest/dados/sor1_quadros.pkl','wb'))
for i,d in O.items():
    print('%02X'%i,d['f'],d['br'])
    for ch,N in d['R']:
        C=collections.defaultdict(list)
        for q in N: C[q['ins'],q['g'],q['pc']].append(q)
        for k,L in C.items():
            if k[2] is not None and ch!='x': continue
            al=[a for q in L for a in q['alt'][:1]]; ds=sorted(len(q['alt']) for q in L); var=sum(max(q['alt'])-min(q['alt'])>.15 for q in L); esc=sum(max(q['alt'])-min(q['alt'])>.8 for q in L)
            print('   ',ch,'ins',k[0],'g',k[1],'n',len(L),'alt %d-%d'%(min(al),max(al)),'dur med',ds[len(ds)//2],'max',ds[-1],'db %d-%d'%(min(q['db'][0] for q in L),max(q['db'][0] for q in L)),'vibr',var,'slide',esc, 'env' if any(len(set(q['db']))>1 for q in L) else '')
