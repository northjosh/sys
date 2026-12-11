#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

typedef struct  {
    int thread_id;
    const char* filename;
} ThreadArgs;

void* download_file(void *arg) {
    ThreadArgs* args = (ThreadArgs*) arg;

    int id = args -> thread_id;
    const char* file = args -> filename;
    
    printf("[Thread %d]: Downloading %s...\n", id,file);
    sleep(2);  // Simulates network latency
    printf("[Thread %d]: Finished downloading %s!\n",id,file);

    free(args);
    return 0;
}

int main(void) {

    pthread_t threads[3];
    char* files[3] = {"data1.csv", "data2.csv", "data2.csv"};
    for(int i =0; i < 3; i++){
        ThreadArgs* args = malloc(sizeof(ThreadArgs));

        args->thread_id = i + 1;
        args->filename = files[i];

        printf("Main: spawning thread %d\n", args-> thread_id);
        pthread_create(&threads[i], NULL, download_file, args);
    }

    for (int i = 0; i < 3; i++){
        pthread_join(threads[i], NULL);
    }

    printf("Main: All downloads complete. \n");
    return 0;
    
    // pthread_t t1, t2, t3, t4;

    // pthread_create(&t1, NULL, download_file, (void*)"file1.dat");
    // pthread_create(&t2, NULL, download_file, (void*)"file2.dat");
    // pthread_create(&t3, NULL, download_file, (void*)"file3.dat");
    // pthread_create(&t4, NULL, download_file, (void*)"file4.dat");

    // pthread_join(t1, NULL);
    // pthread_join(t2, NULL);
    // pthread_join(t3, NULL);
    // pthread_join(t4, NULL);
    
    return 0;
}
