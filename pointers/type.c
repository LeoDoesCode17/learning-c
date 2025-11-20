#include <stdio.h>
#include <stdlib.h>
int main(int argc, char const *argv[])
{
    /* NULL Pointer */
    /*
        - NULL pointer is a pointer that doesn't point to any memory location
        - To make a pointer to be a NULL pointer, just assign the pointer using a NULL
        - We can check whether a pointer points to a valid location by check if the value is NULL or not
    */
   int *ptr1 = NULL;
   int x = 9;
   int *ptr2 = &x;
   ptr1 == NULL ? printf("ptr1 is a NULL pointer\n") : printf("ptr1 points to a valid location with value: %p\n", ptr1);
   printf("Value of pointer ptr1: %p\n", ptr1); // output is (nil) / 0x0
   ptr2 == NULL ? printf("ptr2 is a NULL pointer\n") : printf("ptr2 points to a valid location with value: %p\n", ptr2);

    /* Void Pointer */
    /*
        - Void pointer is a void type pointer that doesn't have any associated data type
        - To make a pointer to be a NULL pointer, just assign the pointer using a NULL
        - Void pointer is also called a generic pointer
        - Void pointer can point and be typecased to any type
        - Use case : 
            - As generic type (params of a function) and cast to corrected type before use/dereferencing
    */
   void *ptr3;
   printf("Value of ptr3: %p\n", ptr3); // output is random address (garbage)

    /* Wild Pointer */
    /*
        - Wild pointer is a pointer type that is not initialized with something yet
        - This type can lead to crash program
        - Note : 
            - Initialize with NULL value
            - Always do check if the pointer is NULL or not
    */
   int *ptr4;
   ptr4 == NULL ? printf("Pointer ptr4 is a NULL pointer\n") : printf("Pointer ptr4 is a wild pointer\n");    
   printf("Value of pointer ptr4 is: %p\n", ptr4); // output is random address (garbage)

    /* Dangling Pointer */
    /*
        - Dangling pointer is a pointer type that points to a freed/deleted memory address 
        - This usage pointer type can lead to unexpected behaviour
        - Source of bugs in C
        - Note : 
            - Set to null after free the pointer
    */
//    int *ptr5 = &x;
//    printf("Pointer ptr5 points to address: %p\n", ptr5);
//    free(ptr5); // free ptr5 means that the memory address pointed by ptr5 is freed but the address is not allocated dynamically 
//    printf("Current address pointed by ptr5 after free: %p\n", ptr5);

   /* Common best practices of usage of pointer */
   // Initalize On Declaration (With NULL)
   char *ptr6 = NULL; 
   printf("Size of ptr6: %zu\n", sizeof *ptr6); // sizeof *ptr6 is?

   // Always check the pointer after allocation and prefer sizeof *p than sizeof(p) (safer when p change type)
   ptr6 = malloc(5 * sizeof *ptr6);
   ptr6 == NULL ? printf("Pointer ptr6 still NULL\n") : printf("Memory allocation succeed, pointer ptr6 has address\n");

   // Clear pointer after free
   free(ptr6);
   ptr6 = NULL;

   // Use const when don't want to modify a pointer that is passed to a function
   // Ex : void func(const char *s);

   // Cast void* when only necessary 
   // Avoid caseting malloc result in C
   int *ptr7 = malloc(7 * sizeof *ptr7);

   // For printing pointer, caset the pointer to void* to satifsy %p prototype
   printf("Pointer ptr7 is: %p\n", (void *)ptr7);
   printf("Pointer ptr7 is: %p\n", ptr7);

   
   
   return 0;
}
