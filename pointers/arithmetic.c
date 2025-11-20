#include <stdio.h>
#include <stdlib.h>

void printPtr(int const *ptr, int size) {
    for (size_t i = 0; i < size; i++)
    {
        printf("======= Increment - %zu =======\n", i);
        printf("Address: %p\n", (ptr+i));
        printf("Value  : %d\n", *(ptr+i));
        printf("=============================\n\n");
    }
}
int main(int argc, char const *argv[])
{
    printf("Arithmetic Pointer\n");
    int x = 5;
    int *ptr = &x;
    printPtr(ptr, 10); // the address increases with distance size_type
    /*
    Why is this working?
    Pointer ptr only allocated one block of memory
    When the pointer ptr incremented, the result of the increment is memory address with distance is n*size_type
    But the value is only defined in ptr+0
    */
    int size = 5;
    ptr = malloc(size * sizeof *ptr);
    if (!ptr) {
        printf("Allocation failed\n");
        return 1;
    }
    printPtr(ptr, size);
    free(ptr);
    return 0;
}
