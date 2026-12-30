/* Implement realloc() in C */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, *temp;
    int n1, n2, i;

    printf("Enter initial size of array: ");
    scanf("%d", &n1);

    if (n1 <= 0)
    {
        printf("Invalid size");
        return 1;
    }

    ptr = (int *)malloc(n1 * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter %d integers:\n", n1);

    for (i = 0; i < n1; i++)
    {
        scanf("%d", &ptr[i]);
    }

    printf("Enter new size of array: ");
    scanf("%d", &n2);

    if (n2 <= 0)
    {
        printf("Invalid size");
        free(ptr);
        return 1;
    }

    temp = (int *)realloc(ptr, n2 * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed");
        free(ptr);
        return 1;
    }

    ptr = temp;

    if (n2 > n1)
    {
        printf("Enter %d more integers:\n", n2 - n1);

        for (i = n1; i < n2; i++)
        {
            scanf("%d", &ptr[i]);
        }
    }

    printf("Final array elements:\n");

    for (i = 0; i < n2; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}
