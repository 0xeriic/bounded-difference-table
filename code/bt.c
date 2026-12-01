#include <stdio.h>
#include <stdlib.h>
static int B,N,dump; static long long d[300][300]; static int u[300]; static unsigned long long cnt[300];
static void rec(int m){
  cnt[m]++;
  if(m==N){ if(dump){for(int i=0;i<N;i++) printf("%d ",u[i]); printf("\n");} return; }
  for(int y=-B;y<=B;y++){
    long long *o=d[m-1],*e=d[m]; e[0]=y; int ok=1;
    for(int k=1;k<=m;k++){ e[k]=e[k-1]-o[k-1]; if(e[k]>B||e[k]<-B){ok=0;break;} }
    if(ok){u[m]=y; rec(m+1);}
  }
}
int main(int c,char**v){B=atoi(v[1]);N=atoi(v[2]);dump=c>3;
  for(int y=-B;y<=B;y++){d[0][0]=y;u[0]=y;rec(1);}
  if(!dump){for(int m=1;m<=N;m++) printf("%llu ",cnt[m]); printf("\n");}
}
