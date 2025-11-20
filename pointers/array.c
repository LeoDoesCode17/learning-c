#include <stdio.h>

int main(int argc, char const *argv[])
{
    int arr[3] = {1, 2, 3};
    for (size_t i = 0; i < 3; i++)
    {
        printf("Index - %zu\t: %p\n", i, &arr[i]);
    }
    /*
    When using array name or passed it to function it decays from arr -> &arr[0]
    */

    int *p = arr;
    printf("Value of ptr p\t: %p\n", p);
    printf("Element inside pointer p: %d\n", *p);
    printf("Pointer Aruthmetic\n");
    for (size_t i = 0; i < 3; i++)
    {
        printf("Pointer p increment by %zu is %p with element value inside it is %d\n", i, p+i, *(p+i));
    }
    printf("Try modify array through pointer\n");
    printf("Last element of array before modify using pointer is: %d\n", arr[2]);
    *(p+2) = 10;
    printf("Last element of array after modify using pointer is %d\n", arr[2]);

    return 0;
}
