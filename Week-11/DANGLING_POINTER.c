
/* Demonstrate Dangling Pointer */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    *ptr = 42;

    printf("Value before free: %d\n", *ptr);
    printf("Address before free: %p\n", (void *)ptr);

    free(ptr);

    printf("Memory has been freed.\n");

    /* Avoid using the dangling pointer */
    ptr = NULL;

    printf("Pointer after setting to NULL: %p\n",
           (void *)ptr);

    return 0;
}
