#include <stdio.h>

int main() {
    int n, index;

    printf("Enter index block: ");
    scanf("%d",&index);

    printf("Enter number of blocks: ");
    scanf("%d",&n);

    int block[n];
    for(int i=0;i<n;i++)
        scanf("%d",&block[i]);

    printf("Index Block: %d\n",index);
    printf("Allocated Blocks: ");
    for(int i=0;i<n;i++)
        printf("%d ",block[i]);

    return 0;
}
