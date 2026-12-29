
/* Demonstrate Union Declaration */
#include <stdio.h>

union Data
{
    int i;
    char c;
    float f;
};

int main()
{
    union Data d;

    printf("Enter an integer: ");

    if (scanf("%d", &d.i) != 1)
    {
        printf("Invalid input");
        return 1;
    }

    printf("Integer value = %d\n", d.i);

    printf("\nEnter a character: ");

    if (scanf(" %c", &d.c) != 1)
    {
        printf("Invalid input");
        return 1;
    }

    printf("Character value = %c\n", d.c);

    printf("\nEnter a float: ");

    if (scanf("%f", &d.f) != 1)
    {
        printf("Invalid input");
        return 1;
    }

    printf("Float value = %.2f\n", d.f);

    printf("\nSize of union = %zu bytes", sizeof(d));

    return 0;
}
