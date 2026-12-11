#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>


void* process_task(void *arg){
    int id = *(int*)arg;
    printf("Task %d: started \n", id);
    sleep(3); // independent blocking

    int* res = malloc(sizeof(int));

    *res = 25 + id;
    printf("Task %d: finished \n", id);
    return res;
}

int main(void){
    //declare
    pthread_t t1, t2, t3;
    int ids[] = {1, 2, 3};

    void* return_vals[3];
    
    void* return_val1;
    void* return_val2;
    void* return_val3;

    
    // create threads
    pthread_create(&t1, NULL, process_task, &ids[0]);
    pthread_create(&t2, NULL, process_task, &ids[1]);
    pthread_create(&t3, NULL, process_task, &ids[2]);

    //join threads
    pthread_join(t1, &return_val1);
    pthread_join(t2, &return_val2);
    pthread_join(t3, &return_val3);


    int* return_final1 = (int*) return_val1;
    int* return_final2 = (int*) return_val2;
    int* return_final3 = (int*) return_val3;

    printf("Thread t1, returned %d\n", *return_final1);
    printf("Thread t2, returned %d\n", *return_final2);
    printf("Thread t3, returned %d\n", *return_final3);

    free(return_final1);
    free(return_final2);
    free(return_final3);

    return 0;
}