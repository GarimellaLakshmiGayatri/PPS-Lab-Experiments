
/* Merge two files into a third file */
#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp1, *fp2, *fp3;
    char file1[50], file2[50], file3[50];
    int ch, error = 0;

    printf("Enter first file name: ");
    if (scanf("%49s", file1) != 1)
        return 1;

    printf("Enter second file name: ");
    if (scanf("%49s", file2) != 1)
        return 1;

    printf("Enter merged output file name: ");
    if (scanf("%49s", file3) != 1)
        return 1;

    if (strcmp(file1, file2) == 0 ||
        strcmp(file1, file3) == 0 ||
        strcmp(file2, file3) == 0)
    {
        printf("All file names must be different!\n");
        return 1;
    }

    fp1 = fopen(file1, "r");

    if (fp1 == NULL)
    {
        printf("Cannot open first file!\n");
        return 1;
    }

    fp2 = fopen(file2, "r");

    if (fp2 == NULL)
    {
        printf("Cannot open second file!\n");
        fclose(fp1);
        return 1;
    }

    fp3 = fopen(file3, "w");

    if (fp3 == NULL)
    {
        printf("Cannot open output file!\n");
        fclose(fp1);
        fclose(fp2);
        return 1;
    }

    while ((ch = fgetc(fp1)) != EOF)
    {
        if (fputc(ch, fp3) == EOF)
        {
            error = 1;
            break;
        }
    }

    if (ferror(fp1))
        error = 1;

    while (!error && (ch = fgetc(fp2)) != EOF)
    {
        if (fputc(ch, fp3) == EOF)
        {
            error = 1;
            break;
        }
    }

    if (ferror(fp2))
        error = 1;

    if (fclose(fp1) != 0)
        error = 1;

    if (fclose(fp2) != 0)
        error = 1;

    if (fclose(fp3) != 0)
        error = 1;

    if (error)
        printf("Error while merging files!\n");
    else
        printf("Files merged successfully!\n");

    return error;
}
