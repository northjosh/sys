#include <stdio.h>
#include <stdlib.h>

int global_var = 42;

int main(void) {
    int stack_var = 10;
    int *heap_var = malloc(sizeof(int));
    

    printf("Global address: %p\n", (void*)&global_var);
    printf("Heap address: %p\n", (void*)&heap_var);
    printf("Stack address: %p\n", (void*)&stack_var);

    free(heap_var);
    return 0;
}
