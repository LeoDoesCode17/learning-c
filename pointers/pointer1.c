#include <stdio.h>

int main(int argc, char const *argv[])
{
    int x = 10; /* X is an int variable that is stored in memory with an address */
    int* p1 = &x; /* p1 = address of x */
    printf("Value of x\t\t\t: %d\n", x);
    printf("Address of x\t\t\t: %p\n", &x);
    printf("Value of p1\t\t\t: %p\n", p1);
    printf("Value of address pointed by p1\t: %d\n", *p1);

    /* Size of pointer can be found using sizeof and can be vary based on system architecture (32-bit: 4 bytes and 64-bit: 8 bytes) */
    int *p2;
    printf("Size of p1: %zu\n", sizeof(p1)); // output: 8 (64-bit system)
    printf("Size of p2: %zu\n", sizeof(p2)); // output: 8 (64-but system)
    /* Note: 
        - %zu is specifier for handle type size_t (typedef for unsigned long) 
        - value of sizeof same for all pointers(even with different data type) because the pointers store memory address and the memory address is from 0x000000000000 to 0xffffffffffff
    */
   
    return 0;
}
