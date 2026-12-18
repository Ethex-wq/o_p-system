#include <stdio.h>
#include <stdlib.h>

int global_init = 150;   // Data segment (initialized global)
int global_uninit;       // BSS segment (uninitialized global)

int main() {
    int local_var = 30;                          // Stack
    int *heap_var = (int *)malloc(sizeof(int));  // Heap
    *heap_var = 500;

    printf("....... Variable Addresses .......\n\n");
    printf("global_init   : %p  (Data segment)\n", (void*)&global_init);
    printf("global_uninit : %p  (BSS segment)\n", (void*)&global_uninit);
    printf("local_var     : %p  (Stack)\n", (void*)&local_var);
    printf("heap_var data : %p  (Heap)\n", (void*)heap_var);

    unsigned long stack_addr = (unsigned long)&local_var;
    unsigned long heap_addr  = (unsigned long)heap_var;
    unsigned long diff = (stack_addr > heap_addr) ?
                         (stack_addr - heap_addr) : (heap_addr - stack_addr);
    printf("\nStack - Heap difference: %lu bytes (0x%lx)\n", diff, diff);

    free(heap_var);
    return 0;
}

