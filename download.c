#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

void* download_file(void *arg) {
    const char* filename = (const char*) arg;
    printf("Downloading %s...\n", filename);
    sleep(2);  // Simulates network latency
    printf("Finished downloading %s!\n", filename);

    return 0;
}

int main(void) {
    pthread_t t1, t2, t3, t4;

    pthread_create(&t1, NULL, download_file, (void*)"file1.dat");
    pthread_create(&t2, NULL, download_file, (void*)"file2.dat");
    pthread_create(&t3, NULL, download_file, (void*)"file3.dat");
    pthread_create(&t4, NULL, download_file, (void*)"file4.dat");

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);
    pthread_join(t4, NULL);
    
    return 0;
}
