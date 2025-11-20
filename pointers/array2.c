#include <stdio.h>
#include <stdint.h>

void printArray(uint8_t *arr, size_t lenght) {
    for (size_t i = 0; i < lenght; i++)
    {
        printf("Idx-%zu\t: %d\n", i, arr[i]);
    }
}

int main(int argc, char const *argv[])
{
    uint8_t arr[] = {1, 2, 3, 4, 5};
    size_t size = sizeof(arr)/sizeof(arr[0]);
    printf("Size of array arr is: %ld\n", size);
    printArray(arr, size);
    return 0;
}
