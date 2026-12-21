/* Demonstrate dangling pointer problem using a C program */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 42;

    printf("Value before free: %d\n", *ptr);
    printf("Address stored in ptr before free: %p\n", (void *)ptr);

    // Freeing the allocated memory makes ptr a dangling pointer
    free(ptr);

    printf("Memory has been freed. ptr is now a dangling pointer!\n");

    // Good practice: set pointer to NULL to avoid dangling pointer issues
    ptr = NULL;
    printf("Address stored in ptr after setting to NULL: %p\n", (void *)ptr);

    return 0;
}
