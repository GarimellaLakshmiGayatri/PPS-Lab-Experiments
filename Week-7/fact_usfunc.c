#include <stdio.h>

int findFactorial(int n);

int main()
{
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
    }
    else
    {
        printf("Factorial of %d = %d\n", num, findFactorial(num));
    }
    return 0;
}

int findFactorial(int n)
{
    int fact = 1, i;
    for (i = 1; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}
