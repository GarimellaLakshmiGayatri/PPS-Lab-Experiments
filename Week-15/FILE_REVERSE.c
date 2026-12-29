
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    int n, i, length;
    int ch;

    printf("Enter file name: ");

    if (scanf("%49s", filename) != 1)
        return 1;

    printf("Enter number of characters (n) from the end: ");

    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid number of characters!\n");
        return 1;
    }

    fp = fopen(filename, "rb");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    if (fseek(fp, 0, SEEK_END) != 0)
    {
        printf("File positioning error!\n");
        fclose(fp);
        return 1;
    }

    length = ftell(fp);

    if (length < 0)
    {
        printf("Unable to determine file length!\n");
        fclose(fp);
        return 1;
    }

    if (n > length)
        n = length;

    printf("Last %d characters in reverse order:\n", n);

    for (i = 1; i <= n; i++)
    {
        if (fseek(fp, -i, SEEK_END) != 0)
        {
            printf("\nFile positioning error!\n");
            fclose(fp);
            return 1;
        }

        ch = fgetc(fp);

        if (ch == EOF)
        {
            printf("\nFile reading error!\n");
            fclose(fp);
            return 1;
        }

        putchar(ch);
    }

    printf("\n");
    fclose(fp);

    return 0;
}
