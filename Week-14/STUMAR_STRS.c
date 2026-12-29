
#include <stdio.h>

struct Student
{
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        printf("Invalid number of students!\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        s[i].total = 0;

        printf("\nEnter marks of 5 subjects for Student %d:\n", i + 1);

        for (j = 0; j < 5; j++)
        {
            if (scanf("%d", &s[i].marks[j]) != 1 ||
                s[i].marks[j] < 0 || s[i].marks[j] > 100)
            {
                printf("Invalid marks!\n");
                return 1;
            }

            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    printf("\n--- Student Results ---\n");

    for (i = 0; i < n; i++)
    {
        printf("Student %d -> Total: %d, Average: %.2f\n",
               i + 1, s[i].total, s[i].average);
    }

    return 0;
}
