#include <stdio.h>

int main() {
    int nb, np, i, j, worst;
    printf("Enter number of blocks: ");
    scanf("%d", &nb);

    int block[nb];
    for(i=0;i<nb;i++)
        scanf("%d",&block[i]);

    printf("Enter number of processes: ");
    scanf("%d",&np);

    int process[np];
    for(i=0;i<np;i++)
        scanf("%d",&process[i]);

    for(i=0;i<np;i++){
        worst = -1;
        for(j=0;j<nb;j++){
            if(block[j] >= process[i]){
                if(worst == -1 || block[j] > block[worst])
                    worst = j;
            }
        }
        if(worst != -1){
            printf("Process %d allocated to Block %d\n", i+1, worst+1);
            block[worst] -= process[i];
        } else
            printf("Process %d Not Allocated\n", i+1);
    }
    return 0;
}
