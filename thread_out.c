#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

void* calculatte_stuff(void* arg){
    printf("Thread: Calculating...\n");

    int* result = malloc(sizeof(int));

    *result = 42;

    printf("Thread: Done! Returning %d\n", *result);

    return result;
};

int main() {
    pthread_t t1;

    pthread_create(&t1, NULL, calculatte_stuff, NULL);
    
    void* thread_return_value;

    pthread_join(t1, &thread_return_value);

    int* final_answer = (int*) thread_return_value;

    printf("Main: the thread returned%d\n", *final_answer);

    free(final_answer);

    return 0;
};