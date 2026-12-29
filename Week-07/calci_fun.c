
/* Calculator Using Functions */
#include <stdio.h>

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    return a / b;
}

int main()
{
    int choice;
    double num1, num2;

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter your choice: ");

    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid choice");
        return 1;
    }

    printf("Enter two numbers: ");

    if (scanf("%lf%lf", &num1, &num2) != 2)
    {
        printf("Invalid input");
        return 1;
    }

    switch (choice)
    {
        case 1:
            printf("Result = %.2lf", add(num1, num2));
            break;

        case 2:
            printf("Result = %.2lf", subtract(num1, num2));
            break;

        case 3:
            printf("Result = %.2lf", multiply(num1, num2));
            break;

        case 4:
            if (num2 != 0)
                printf("Result = %.2lf", divide(num1, num2));
            else
                printf("Division by zero is not allowed");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
