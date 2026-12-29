
#include <stdio.h>

int main()
{
    FILE *src, *dest;
    char sourceFile[50], destFile[50];
    int ch;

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
            printf("Error copying file!\n");
            fclose(src);
            fclose(dest);
            return 1;
        }
    }

    if (ferror(src) || fclose(dest) != 0)
    {
        printf("File operation error!\n");
        fclose(src);
        return 1;
    }

    fclose(src);

    printf("File copied successfully!\n");

    return 0;
}
