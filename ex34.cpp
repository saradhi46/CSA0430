#include <stdio.h>

int main() {
    int start, length;

    printf("Enter starting block and length: ");
    scanf("%d%d", &start, &length);

    printf("Allocated Blocks:\n");
    for(int i=0;i<length;i++)
        printf("%d ", start+i);

    return 0;
}
