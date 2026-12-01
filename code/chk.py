import subprocess,sys
def form(u):
    L=len(u)
    for lam in range(-12,13):
        v=[u[0]-lam]+u[1:]
        # v = c + e, e_{n+2}=e_{n+1}-e_n  <=> v_{n+2}-c = v_{n+1}-v_n  => c = v_{n+2}-v_{n+1}+v_n constant
        cs={v[n+2]-v[n+1]+v[n] for n in range(L-2)}
        if len(cs)==1: return (lam,cs.pop())
    return None
for B in (1,2,3):
    out=subprocess.run(['./bt',str(B),'60','d'],capture_output=True,text=True).stdout.split('\n')
    W=[list(map(int,l.split())) for l in out if l.strip()]
    bad=0; forms=set()
    for w in W:
        f=form(w[:45])
        if f is None: bad+=1
        else: forms.add((f,tuple(w[:8])))
    print('B',B,'words',len(W),'prefix(45) not of form',bad,'distinct infinite-form prefixes',len(forms))
