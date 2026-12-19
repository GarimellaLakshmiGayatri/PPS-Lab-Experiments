#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

int divide(int a, int b)
{
    return a / b;
}

int main()
{
    int choice, num1, num2;

    printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    switch (choice)
    {
        case 1:
            printf("Result = %d\n", add(num1, num2));
            break;
        case 2:
            printf("Result = %d\n", subtract(num1, num2));
            break;
        case 3:
            printf("Result = %d\n", multiply(num1, num2));
            break;
        case 4:
            if (num2 != 0)
            {
                printf("Result = %d\n", divide(num1, num2));
            }
            else
            {
                printf("Error! Division by zero.\n");
            }
            break;
        default:
            printf("Invalid choice!\n");
    }
    return 0;
}
