#include <stdio.h>
#include <stdlib.h>
int main() {
    int *ptr = (int*) malloc(5 * sizeof(int));
    // use memory
    ptr[0] = 10;
    // free memory
    printf("Memory allocation %d",*ptr);
    free(ptr);
    printf("Memory allocation %d",*ptr);
    return 0;
}
