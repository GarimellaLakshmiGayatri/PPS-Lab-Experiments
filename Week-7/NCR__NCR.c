/*NCR value*/
#include <stdio.h>

int factorial(int num);
int nCr(int n, int r);

int main()
{
    int n, r;
    printf("Enter values for n and r: ");
    scanf("%d %d", &n, &r);

    if (r > n || n < 0 || r < 0)
    {
        printf("Invalid input! Ensure n >= r >= 0.\n");
    }
    else
    {
        printf("%dC%d = %d\n", n, r, nCr(n, r));
    }
    return 0;
}

int factorial(int num)
{
    int fact = 1, i;
    for (i = 1; i <= num; i++)
    {
        fact *= i;
    }
    return fact;
}

int nCr(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n - r));
}
