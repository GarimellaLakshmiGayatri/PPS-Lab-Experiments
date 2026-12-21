/* Enter n students data using calloc() and display failed students list */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, i, pass_marks = 35;
    int *marks;

    printf("Enter number of students: ");
    scanf("%d", &n);

    marks = (int *)calloc(n, sizeof(int));

    if (marks == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter marks for %d students:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    printf("\nFailed Students List (Marks < %d):\n", pass_marks);
    for (i = 0; i < n; i++)
    {
        if (marks[i] < pass_marks)
        {
            printf("Student %d - Marks: %d\n", i + 1, marks[i]);
        }
    }

    free(marks);
    return 0;
}
