#include <stdio.h>

int main()
{
    int n,i,t=0,c=0,min,p;
    int at[10],bt[10],rt[10],pr[10],wt[10],tat[10];

    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d%d%d",&at[i],&bt[i],&pr[i]);
        rt[i]=bt[i];
    }

    while(c<n){
        min=9999; p=-1;
        for(i=0;i<n;i++)
            if(at[i]<=t && rt[i]>0 && pr[i]<min)
                min=pr[i],p=i;

        if(p==-1){ t++; continue; }

        rt[p]--; t++;
        if(rt[p]==0){
            c++;
            tat[p]=t-at[p];
            wt[p]=tat[p]-bt[p];
        }
    }

    for(i=0;i<n;i++)
        printf("P%d %d %d\n",i+1,wt[i],tat[i]);

    return 0;
}

