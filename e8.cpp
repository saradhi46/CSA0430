#include <stdio.h>
int main(){
    int n,i,tq,time=0,bt[10],rem[10],wt[10]={0},tat[10];
    scanf("%d",&n); for(i=0;i<n;i++){ scanf("%d",&bt[i]); rem[i]=bt[i]; }
    scanf("%d",&tq);
    while(1){ int done=1; for(i=0;i<n;i++) if(rem[i]>0){ done=0; if(rem[i]>tq){ rem[i]-=tq; time+=tq; } else { time+=rem[i]; wt[i]=time-bt[i]; rem[i]=0; } } if(done) break; }
    for(i=0;i<n;i++) tat[i]=bt[i]+wt[i];
    for(i=0;i<n;i++) printf("%d %d %d\n",bt[i],wt[i],tat[i]);
}

