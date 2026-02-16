#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

// Thread function 1
void* thread1_func(void* arg) {
    printf("Thread 1 is running\n");
    for(int i = 1; i <= 5; i++) {
        printf("Thread 1: %d\n", i);
    }
    pthread_exit(NULL);
}

// Thread function 2
void* thread2_func(void* arg) {
    printf("Thread 2 is running\n");
    for(int i = 1; i <= 5; i++) {
        printf("Thread 2: %d\n", i);
    }
    pthread_exit(NULL);
}

int main() {
    pthread_t t1, t2;

    // Create threads
    pthread_create(&t1, NULL, thread1_func, NULL);
    pthread_create(&t2, NULL, thread2_func, NULL);

    // Wait for threads to finish
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Both threads finished execution\n");

    return 0;
}

