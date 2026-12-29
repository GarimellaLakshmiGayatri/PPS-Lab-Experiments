
/* Roots of a Quadratic Equation */
#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, discriminant;
    float r1, r2, realPart, imagPart;

    printf("Enter coefficients a, b and c: ");

    if (scanf("%f%f%f", &a, &b, &c) != 3)
    {
        printf("Invalid input");
        return 1;
    }

    if (a == 0)
    {
        if (b == 0)
        {
            if (c == 0)
                printf("Infinite solutions");
            else
                printf("No solution");
        }
        else
        {
            r1 = -c / b;
            printf("Linear equation root = %.2f", r1);
        }

        return 0;
    }

    discriminant = b * b - 4 * a * c;

    if (discriminant > 0)
    {
        r1 = (-b + sqrt(discriminant)) / (2 * a);
        r2 = (-b - sqrt(discriminant)) / (2 * a);

        printf("Roots are real and different.\n");
        printf("Root 1 = %.2f\n", r1);
        printf("Root 2 = %.2f\n", r2);
    }
    else if (discriminant == 0)
    {
        r1 = -b / (2 * a);

        printf("Roots are real and equal.\n");
        printf("Root 1 = Root 2 = %.2f", r1);
    }
    else
    {
        realPart = -b / (2 * a);
        imagPart = sqrt(-discriminant) / fabs(2 * a);

        printf("Roots are complex.\n");
        printf("Root 1 = %.2f + %.2fi\n", realPart, imagPart);
        printf("Root 2 = %.2f - %.2fi\n", realPart, imagPart);
    }

    return 0;
}
