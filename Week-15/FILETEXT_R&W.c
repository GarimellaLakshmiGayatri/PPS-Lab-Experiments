/* Write and read text into a file */
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    int ch;

    printf("Enter file name: ");
    scanf("%s", filename);
    getchar(); // Clear newline from buffer

    // Writing to the file
    fp = fopen(filename, "w");
    if (fp == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("Enter text to write to file (press Enter to finish):\n");
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        fputc(ch, fp);
    }
    fclose(fp);

    // Reading from the file
    fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    printf("\nContents of the file:\n");
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }
    printf("\n");
    fclose(fp);

    return 0;
}
