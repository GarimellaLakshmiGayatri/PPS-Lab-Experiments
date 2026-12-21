/* Find number of lowercase, uppercase, digits, and other characters using pointers */
#include <stdio.h>

int main()
{
    char str[100];
    char *ptr;
    int lower = 0, upper = 0, digits = 0, others = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    while (*ptr != '\0' && *ptr != '\n')
    {
        if (*ptr >= 'a' && *ptr <= 'z')
        {
            lower++;
        }
        else if (*ptr >= 'A' && *ptr <= 'Z')
        {
            upper++;
        }
        else if (*ptr >= '0' && *ptr <= '9')
        {
            digits++;
        }
        else
        {
            others++;
        }
        ptr++;
    }

    printf("Lowercase letters: %d\n", lower);
    printf("Uppercase letters: %d\n", upper);
    printf("Digits: %d\n", digits);
    printf("Other characters: %d\n", others);

    return 0;
}
