
/* Count Characters, Words and Lines in a File */
#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char filename[50];
    int ch, lastChar = '\n';
    int inWord = 0;
    long chars = 0, words = 0, lines = 0;

    printf("Enter file name: ");

    if (scanf("%49s", filename) != 1)
    {
        printf("Invalid filename");
        return 1;
    }

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Error opening file!");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        chars++;
        lastChar = ch;

        if (ch == '\n')
            lines++;

        if (isspace((unsigned char)ch))
        {
            inWord = 0;
        }
        else if (inWord == 0)
        {
            inWord = 1;
            words++;
        }
    }

    if (chars > 0 && lastChar != '\n')
        lines++;

    printf("\nCharacters: %ld", chars);
    printf("\nWords: %ld", words);
    printf("\nLines: %ld\n", lines);

    fclose(fp);

    return 0;
}
