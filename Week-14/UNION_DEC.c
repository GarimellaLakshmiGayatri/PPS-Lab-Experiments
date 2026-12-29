/* Declare a union containing an integer, a character, and a float and observe the output */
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
    printf("Union integer value: %d\n\n", d.i);

    printf("Enter a character: ");
    scanf(" %c", &d.c);
    printf("Union character value: %c\n", d.c);
    printf("Integer value now (corrupted): %d\n\n", d.i);

    printf("Enter a float: ");
    scanf("%f", &d.f);
    printf("Union float value: %.2f\n", d.f);
    printf("Character value now (corrupted): %c\n", d.c);

    return 0;
}
