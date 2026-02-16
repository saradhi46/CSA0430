#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>

#define N 5  // Number of philosophers

pthread_mutex_t forks[N];

void* philosopher(void* num) {
    int id = *(int*)num;

    while (1) {
        printf("Philosopher %d is Thinking\n", id);
        sleep(1);

        // Deadlock prevention:
        // Last philosopher picks right fork first
        if (id == N - 1) {
            pthread_mutex_lock(&forks[(id + 1) % N]);
            pthread_mutex_lock(&forks[id]);
        } else {
            pthread_mutex_lock(&forks[id]);
            pthread_mutex_lock(&forks[(id + 1) % N]);
        }

        printf("Philosopher %d is Eating\n", id);
        sleep(1);

        pthread_mutex_unlock(&forks[id]);
        pthread_mutex_unlock(&forks[(id + 1) % N]);

        printf("Philosopher %d finished Eating\n", id);
        sleep(1);
    }
}

int main() {
    pthread_t philosophers[N];
    int ids[N];

    // Initialize forks (mutex)
    for (int i = 0; i < N; i++) {
        pthread_mutex_init(&forks[i], NULL);
    }

    // Create philosopher threads
    for (int i = 0; i < N; i++) {
        ids[i] = i;
        pthread_create(&philosophers[i], NULL, philosopher, &ids[i]);
    }

    // Join threads (infinite loop, so program runs continuously)
    for (int i = 0; i < N; i++) {
        pthread_join(philosophers[i], NULL);
    }

    return 0;
}

