/* Find total and average of n students marks of 5 subjects using structures */
#include <stdio.h>

struct Student
{
    int marks[5];
    int total;
    int average;
};

int main()
{
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        s[i].total = 0;
        printf("\nEnter marks of 5 subjects for Student %d:\n", i + 1);
        for (j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].average = s[i].total / 5;
    }

    printf("\n--- Student Results ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Student %d -> Total: %d, Average: %d\n", i + 1, s[i].total, s[i].average);
    }

    return 0;
}
