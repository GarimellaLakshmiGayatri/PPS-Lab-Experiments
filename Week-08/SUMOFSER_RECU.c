/* Recursive function to find sum of series */
#include <stdio.h>

int sumOfSeries(int n);

int main()
{
    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n < 1)
    {
        printf("Please enter a positive integer.\n");
    }
    else
    {
        printf("Sum of series 1 + 2 + ... + %d = %d\n", n, sumOfSeries(n));
    }
    return 0;
}

int sumOfSeries(int n)
{
    if (n == 1)
    {
        return 1;
    }
    return n + sumOfSeries(n - 1);
}
