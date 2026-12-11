#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

int global_var = 42;

void* worker(void *arg) {
    int worker_stack_var = 20;

    printf("Worker Thread:\n");
    printf("Global address: %p\n", (void*)&global_var);
    printf("Stack address: %p\n", (void*)&worker_stack_var);

    return NULL;
}

int main(void) {
    pthread_t thread;

    int main_stack_var = 10;

    printf("Main Thread: \n");
    printf("Global address: %p\n", (void*)&global_var);
    printf("Stack address: %p\n",(void*)&main_stack_var);

    pthread_create(&thread, NULL, worker, NULL);
    pthread_join(thread, NULL);

    return 0;
    
}