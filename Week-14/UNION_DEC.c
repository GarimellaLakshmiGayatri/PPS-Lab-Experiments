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
    scanf("%d", &d.i);

    printf("Integer value = %d\n", d.i);

    printf("\nEnter a character: ");
    scanf(" %c", &d.c);

    printf("Character value = %c\n", d.c);

    printf("\nEnter a float: ");
    scanf("%f", &d.f);

    printf("Float value = %.2f\n", d.f);

    printf("\nSize of union = %zu bytes", sizeof(d));

    return 0;
}
