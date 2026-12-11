#include <stdio.h>
#include <unistd.h>

void process_task(int id){
    printf("Task %d: started \n", id);
    sleep(3);
    printf("Task %d: finished \n", id);
}

int main(){
    process_task(1);
    process_task(2);
    process_task(3);
}