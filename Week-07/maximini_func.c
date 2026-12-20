#include <stdio.h>

int findMax(int a, int b, int c);
int findMin(int a, int b, int c);

int main()
{
    int x, y, z;
    printf("Enter three integers: ");
    scanf("%d %d %d", &x, &y, &z);

    printf("Maximum = %d\n", findMax(x, y, z));
    printf("Minimum = %d\n", findMin(x, y, z));

    return 0;
}

int findMax(int a, int b, int c)
{
    int max = a;
    if (b > max)
    {
        max = b;
    }
    if (c > max)
    {
        max = c;
    }
    return max;
}

int findMin(int a, int b, int c)
{
    int min = a;
    if (b < min)
    {
        min = b;
    }
    if (c < min)
    {
        min = c;
    }
    return min;
}
