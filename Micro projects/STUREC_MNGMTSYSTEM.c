
/* Student Record Management System */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define FNAME "students.dat"

struct student
{
    int roll;
    char name[30];
    float marks;
};

struct student s[MAX];
int n = 0;

void addStudent()
{
    FILE *fp;

    if (n >= MAX)
    {
        printf("Student limit reached\n");
        return;
    }

    printf("Enter roll number: ");
    if (scanf("%d", &s[n].roll) != 1)
        return;

    for (int i = 0; i < n; i++)
    {
        if (s[i].roll == s[n].roll)
        {
            printf("Roll number already exists\n");
            return;
        }
    }

    printf("Enter name: ");
    scanf(" %29[^\n]", s[n].name);

    printf("Enter marks: ");
    if (scanf("%f", &s[n].marks) != 1 ||
        s[n].marks < 0 || s[n].marks > 100)
    {
        printf("Invalid marks\n");
        return;
    }

    fp = fopen(FNAME, "ab");

    if (fp == NULL)
    {
        printf("File opening error\n");
        return;
    }

    if (fwrite(&s[n], sizeof(struct student), 1, fp) == 1)
    {
        n++;
        printf("Student added successfully\n");
    }
    else
        printf("Write error\n");

    fclose(fp);
}

void displayStudents()
{
    FILE *fp;
    struct student temp;

    fp = fopen(FNAME, "rb");

    if (fp == NULL)
    {
        printf("No student records found\n");
        return;
    }

    while (fread(&temp, sizeof(temp), 1, fp) == 1)
    {
        printf("\nRoll Number: %d", temp.roll);
        printf("\nName: %s", temp.name);
        printf("\nMarks: %.2f\n", temp.marks);
    }

    fclose(fp);
}

void searchStudent()
{
    FILE *fp;
    struct student temp;
    int roll, found = 0;

    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    fp = fopen(FNAME, "rb");

    if (fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    while (fread(&temp, sizeof(temp), 1, fp) == 1)
    {
        if (temp.roll == roll)
        {
            printf("\nRoll Number: %d", temp.roll);
            printf("\nName: %s", temp.name);
            printf("\nMarks: %.2f\n", temp.marks);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found\n");

    fclose(fp);
}

void updateStudent()
{
    FILE *fp;
    struct student temp;
    int roll, found = 0;

    printf("Enter roll number to update: ");
    scanf("%d", &roll);

    fp = fopen(FNAME, "rb+");

    if (fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    while (fread(&temp, sizeof(temp), 1, fp) == 1)
    {
        if (temp.roll == roll)
        {
            printf("Enter new name: ");
            scanf(" %29[^\n]", temp.name);

            printf("Enter new marks: ");
            if (scanf("%f", &temp.marks) != 1 ||
                temp.marks < 0 || temp.marks > 100)
            {
                printf("Invalid marks\n");
                fclose(fp);
                return;
            }

            fseek(fp, -(long)sizeof(temp), SEEK_CUR);
            fwrite(&temp, sizeof(temp), 1, fp);

            printf("Record updated successfully\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found\n");

    fclose(fp);
}

int main()
{
    int choice;

    do
    {
        printf("\n--- STUDENT RECORD MANAGEMENT ---");
        printf("\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Update Student");
        printf("\n5. Exit");

        printf("\nEnter choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input\n");
            break;
        }

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 5);

    return 0;
}
