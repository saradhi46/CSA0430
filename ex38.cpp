#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, head, total=0, i;

    scanf("%d",&n);
    int req[n];

    for(i=0;i<n;i++)
        scanf("%d",&req[i]);

    scanf("%d",&head);

    for(i=0;i<n;i++){
        total += abs(req[i]-head);
        head=req[i];
    }

    printf("Total Seek Time: %d\n",total);
    return 0;
}
