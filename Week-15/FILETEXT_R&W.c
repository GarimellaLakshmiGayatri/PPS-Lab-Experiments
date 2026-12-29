
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    int ch;

    printf("Enter file name: ");

    if (scanf("%49s", filename) != 1)
    {
        printf("Invalid filename!\n");
        return 1;
    }

    getchar();

    fp = fopen(filename, "w");

    if (fp == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter text to write to file (press Enter to finish):\n");

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (fputc(ch, fp) == EOF)
        {
            printf("Error writing to file!\n");
            fclose(fp);
            return 1;
        }
    }

    if (fclose(fp) != 0)
    {
        printf("Error closing file!\n");
        return 1;
    }

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nContents of the file:\n");

    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);

    if (ferror(fp))
        printf("\nError reading file!\n");

    printf("\n");
    fclose(fp);

    return 0;
}
