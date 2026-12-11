#define _GNU_SOURCE

#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

void* worker(void* arg) {
    printf("Worker Thread: PID (TGID) = %d, TID = %d\n", getpid(), gettid());
    return NULL;
}

int main() {
    pthread_t thread;

    printf("Main Thread: PID (TGID) = %d, TID = %d\n", getpid(), gettid());

    pthread_create(&thread, NULL, worker, NULL);

    pthread_join(thread, NULL);

    return 0;

}