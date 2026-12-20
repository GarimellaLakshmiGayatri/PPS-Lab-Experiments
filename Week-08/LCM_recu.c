/* Recursive function to find LCM of two numbers */
#include <stdio.h>

int findLCM(int a, int b);

int main()
{
    int num1, num2, lcm;
    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 > num2)
    {
        lcm = findLCM(num2, num1);
    }
    else
    {
        lcm = findLCM(num1, num2);
    }

    printf("LCM of %d and %d = %d\n", num1, num2, lcm);
    return 0;
}

int findLCM(int a, int b)
{
    static int multiple = 0;
    multiple += b;

    if ((multiple % a == 0) && (multiple % b == 0))
    {
        return multiple;
    }
    else
    {
        return findLCM(a, b);
    }
}
