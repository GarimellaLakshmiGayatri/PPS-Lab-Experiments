/* Count number of characters, words, and lines in a file */
#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    int ch;
    int chars = 0, words = 0, lines = 0, inWord = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        chars++;

        if (ch == '\n')
        {
            lines++;
        }

        if (ch == ' ' || ch == '\n' || ch == '\t')
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            inWord = 1;
            words++;
        }
    }

    // Count the last line if the file is non-empty and does not end with a newline
    if (chars > 0 && lines == 0)
    {
        lines = 1;
    }

    printf("Characters: %d\n", chars);
    printf("Words: %d\n", words);
    printf("Lines: %d\n", lines);

    fclose(fp);
    return 0;
}
