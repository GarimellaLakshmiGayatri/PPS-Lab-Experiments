/* Print the last n characters of a file in reverse order */
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    int n, i, length;
    int ch;

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter number of characters (n) from the end: ");
    scanf("%d", &n);

    fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    // Move file pointer to the end to find total file length
    fseek(fp, 0, SEEK_END);
    length = ftell(fp);

    if (n > length)
    {
        n = length;
    }

    printf("Last %d characters in reverse order:\n", n);
    for (i = 1; i <= n; i++)
    {
        fseek(fp, -i, SEEK_END);
        ch = fgetc(fp);
        putchar(ch);
    }
    printf("\n");

    fclose(fp);
    return 0;
}
