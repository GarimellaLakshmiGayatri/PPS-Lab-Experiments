/* Write a C function to find the transpose of a matrix */
#include <stdio.h>

void transposeMatrix(int mat[10][10], int trans[10][10], int r, int c);

int main()
{
    int mat[10][10], trans[10][10];
    int r, c, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of the matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }

    transposeMatrix(mat, trans, r, c);

    printf("Transpose of the matrix:\n");
    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%d\t", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}

void transposeMatrix(int mat[10][10], int trans[10][10], int r, int c)
{
    int i, j;
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            trans[j][i] = mat[i][j];
        }
    }
}
