
/* Copy the contents of one file to another file */
#include <stdio.h>

int main()
{
    FILE *src, *dest;
    char sourceFile[50], destFile[50];
    int ch, error = 0;

    printf("Enter source file name: ");
    if (scanf("%49s", sourceFile) != 1)
        return 1;

    printf("Enter destination file name: ");
    if (scanf("%49s", destFile) != 1)
        return 1;

    src = fopen(sourceFile, "r");

    if (src == NULL)
    {
        printf("Cannot open source file!\n");
        return 1;
    }

    dest = fopen(destFile, "w");

    if (dest == NULL)
    {
        printf("Cannot open destination file!\n");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
    {
        if (fputc(ch, dest) == EOF)
        {
            error = 1;
            break;
        }
    }

    if (ferror(src))
        error = 1;

    if (fclose(src) != 0)
        error = 1;

    if (fclose(dest) != 0)
        error = 1;

    if (error)
        printf("Error while copying file!\n");
    else
        printf("File copied successfully!\n");

    return error;
}
