#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], int n) {
    int i, j, temp;
    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    int n, head, disk_size = 200;
    int total_seek = 0, i;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    int req[n];

    printf("Enter request sequence: ");
    for(i = 0; i < n; i++)
        scanf("%d", &req[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);

    sort(req, n);

    // Service requests greater than head
    for(i = 0; i < n; i++) {
        if(req[i] >= head) {
            total_seek += abs(req[i] - head);
            head = req[i];
        }
    }

    // Move to end of disk
    total_seek += abs((disk_size - 1) - head);
    head = 0;   // Jump to beginning

    // Service remaining requests
    for(i = 0; i < n; i++) {
        if(req[i] < head) {
            total_seek += abs(req[i] - head);
            head = req[i];
        }
    }

    printf("Total Seek Time: %d\n", total_seek);

    return 0;
}
