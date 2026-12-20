/* Find 2's complement of a given binary number */
#include <stdio.h>

int main()
{
    int bin[100], ones[100], twos[100];
    int n, i, carry = 1;

    printf("Enter number of bits: ");
    scanf("%d", &n);

    printf("Enter the binary number bit by bit (separated by spaces):\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &bin[i]);
    }

    // Step 1: Find 1's complement
    for (i = 0; i < n; i++)
    {
        if (bin[i] == 0)
        {
            ones[i] = 1;
        }
        else
        {
            ones[i] = 0;
        }
    }

    // Step 2: Add 1 to 1's complement to get 2's complement
    for (i = n - 1; i >= 0; i--)
    {
        if (ones[i] == 1 && carry == 1)
        {
            twos[i] = 0;
        }
        else if (ones[i] == 0 && carry == 1)
        {
            twos[i] = 1;
            carry = 0;
        }
        else
        {
            twos[i] = ones[i];
        }
    }

    printf("2's complement = ");
    for (i = 0; i < n; i++)
    {
        printf("%d", twos[i]);
    }
    printf("\n");

    return 0;
}
