#include <stdio.h>

struct Process {
    int pid;
    int arrival;
    int burst;
    int priority;
    int waiting;
    int turnaround;
    int completed;
};

int main() {
    int n, time = 0, completed = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n];

    // Input
    for (int i = 0; i < n; i++) {
        printf("\nProcess %d\n", i + 1);
        p[i].pid = i + 1;
        printf("Arrival Time: ");
        scanf("%d", &p[i].arrival);
        printf("Burst Time: ");
        scanf("%d", &p[i].burst);
        printf("Priority (Lower number = Higher priority): ");
        scanf("%d", &p[i].priority);
        p[i].completed = 0;
    }

    printf("\nGantt Chart:\n");

    while (completed < n) {
        int highest = -1;
        int highest_priority = 9999;

        // Find highest priority process among arrived ones
        for (int i = 0; i < n; i++) {
            if (p[i].arrival <= time && p[i].completed == 0) {
                if (p[i].priority < highest_priority) {
                    highest_priority = p[i].priority;
                    highest = i;
                }
            }
        }

        if (highest == -1) {
            time++;  // No process arrived yet
        } else {
            printf("P%d ", p[highest].pid);
            time += p[highest].burst;

            p[highest].turnaround = time - p[highest].arrival;
            p[highest].waiting = p[highest].turnaround - p[highest].burst;
            p[highest].completed = 1;
            completed++;
        }
    }

    float total_wt = 0, total_tat = 0;

    printf("\n\nPID\tAT\tBT\tPR\tWT\tTAT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i].pid,
               p[i].arrival,
               p[i].burst,
               p[i].priority,
               p[i].waiting,
               p[i].turnaround);

        total_wt += p[i].waiting;
        total_tat += p[i].turnaround;
    }

    printf("\nAverage Waiting Time = %.2f", total_wt / n);
    printf("\nAverage Turnaround Time = %.2f\n", total_tat / n);

    return 0;
}

