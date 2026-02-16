#include <stdio.h>
#include <pthread.h>

pthread_mutex_t lock;

void* fun(void* arg) {
    pthread_mutex_lock(&lock);
    printf("Inside Critical Section\n");
    pthread_mutex_unlock(&lock);
    return NULL;
}

int main() {
    pthread_t t1;
    pthread_mutex_init(&lock, NULL);
    pthread_create(&t1, NULL, fun, NULL);
    pthread_join(t1, NULL);
    return 0;
}
