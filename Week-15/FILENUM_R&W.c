/* Write and read numbers into a file */
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num;

    // Writing numbers to file
    fp = fopen("numbers.txt", "w");
    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter how many integers to write: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);

    // Reading numbers from file
    fp = fopen("numbers.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nNumbers read from file:\n");
    while (fscanf(fp, "%d", &num) != EOF)
    {
        printf("%d ", num);
    }
    printf("\n");
    fclose(fp);

    return 0;
}
