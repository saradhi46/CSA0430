#include <stdio.h>

int main() {
    int n,f,i,j,k,faults=0;

    scanf("%d",&n);
    int pages[n];
    for(i=0;i<n;i++)
        scanf("%d",&pages[i]);

    scanf("%d",&f);
    int frame[f];

    for(i=0;i<f;i++)
        frame[i]=-1;

    for(i=0;i<n;i++){
        int found=0;
        for(j=0;j<f;j++)
            if(frame[j]==pages[i])
                found=1;

        if(!found){
            int pos=0, farthest=i;
            for(j=0;j<f;j++){
                int k;
                for(k=i+1;k<n;k++)
                    if(frame[j]==pages[k])
                        break;
                if(k>farthest){
                    farthest=k;
                    pos=j;
                }
            }
            frame[pos]=pages[i];
            faults++;
        }
    }

    printf("Page Faults: %d\n",faults);
    return 0;
}
