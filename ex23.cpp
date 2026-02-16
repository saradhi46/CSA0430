#include <stdio.h>

int main() {
    int nb,np,i,j;
    scanf("%d",&nb);

    int block[nb];
    for(i=0;i<nb;i++)
        scanf("%d",&block[i]);

    scanf("%d",&np);
    int process[np];
    for(i=0;i<np;i++)
        scanf("%d",&process[i]);

    for(i=0;i<np;i++){
        for(j=0;j<nb;j++){
            if(block[j]>=process[i]){
                printf("Process %d -> Block %d\n",i+1,j+1);
                block[j]-=process[i];
                break;
            }
        }
    }
    return 0;
}
