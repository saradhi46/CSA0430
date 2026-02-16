#include <stdio.h>

int main() {
    int n, i, bt[10], wt = 0, tat, tw = 0, tt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter burst times:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &bt[i]);

    printf("\nProcess\tWT\tTAT\n");
    for(i = 0; i < n; i++) {
        tat = wt + bt[i];
        printf("P%d\t%d\t%d\n", i+1, wt, tat);
        tw += wt;
        tt += tat;
        wt = tat;
    }

    printf("\nAvg WT = %.2f", (float)tw/n);
    printf("\nAvg TAT = %.2f\n", (float)tt/n);

    return 0;
}
