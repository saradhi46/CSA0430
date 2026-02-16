	#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of blocks: ");
    scanf("%d", &n);

    int block[n];
    printf("Enter block numbers: ");
    for(i = 0; i < n; i++)
        scanf("%d", &block[i]);

    printf("Linked Allocation:\n");
    for(i = 0; i < n; i++)
        printf("%d -> ", block[i]);

    printf("NULL\n");
    return 0;
}
