
/* Maximum and Minimum of Four Numbers */
#include <stdio.h>

int main()
{
    int a, b, c, d, max, min;

    printf("Enter four numbers: ");

    if (scanf("%d%d%d%d", &a, &b, &c, &d) != 4)
    {
        printf("Invalid input");
        return 1;
    }

    max = min = a;

    if (b > max)
        max = b;
    if (c > max)
        max = c;
    if (d > max)
        max = d;

    if (b < min)
        min = b;
    if (c < min)
        min = c;
    if (d < min)
        min = d;

    printf("\nMaximum = %d", max);
    printf("\nMinimum = %d", min);

    return 0;
}
