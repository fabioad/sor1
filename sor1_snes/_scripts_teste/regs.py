import pickle,glob
for f in sorted(glob.glob('/tmp/opencode/w/cap/*.pkl')):
    X=pickle.load(open(f,'rb')); S={}
    for q in X:
        r=q['reg']; k=(q['mode'],tuple(r[i] for i in (1,2,3,4,5,7,11,12,13,16,17,18))); S.setdefault(k,q['f'])
    print(f.split('/')[-1]); last=None
    for k,v in S.items():
        print('   ',v,hex(k[0]),bytes(k[1]).hex(' '))
