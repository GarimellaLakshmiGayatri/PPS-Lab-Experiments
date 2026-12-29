
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num;

    fp = fopen("numbers.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter how many integers to write: ");

    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid number!\n");
        fclose(fp);
        return 1;
    }

    printf("Enter %d integers:\n", n);

    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &num) != 1)
        {
            printf("Invalid input!\n");
            fclose(fp);
            return 1;
        }

        if (fprintf(fp, "%d\n", num) < 0)
        {
            printf("Error writing to file!\n");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nNumbers read from file:\n");

    while (fscanf(fp, "%d", &num) == 1)
        printf("%d ", num);

    if (ferror(fp))
        printf("\nError reading file!\n");

    printf("\n");
    fclose(fp);

    return 0;
}
