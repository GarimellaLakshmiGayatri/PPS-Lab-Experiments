#include <stdio.h>

#define FNAME "students.dat"
#define MAX 100

struct student
{
    int roll;
    char name[30];
    float marks;
};

int rollExists(int roll)
{
    FILE *fp;
    struct student temp;

    fp = fopen(FNAME, "rb");

    if (fp == NULL)
        return 0;

    while (fread(&temp, sizeof(temp), 1, fp) == 1)
    {
        if (temp.roll == roll)
        {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

void addStudent()
{
    FILE *fp;
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    if (rollExists(s.roll))
    {
        printf("Roll number already exists!\n");
        return;
    }

    printf("Enter name: ");
    scanf(" %29[^\n]", s.name);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    if (s.marks < 0 || s.marks > 100)
    {
        printf("Invalid marks!\n");
        return;
    }

    fp = fopen(FNAME, "ab");

    if (fp == NULL)
    {
        printf("File opening error!\n");
        return;
    }

    if (fwrite(&s, sizeof(s), 1, fp) == 1)
        printf("Student added successfully!\n");
    else
        printf("Error writing record!\n");

    fclose(fp);
}

void displayStudents()
{
    FILE *fp;
    struct student s;
    int found = 0;

    fp = fopen(FNAME, "rb");

    if (fp == NULL)
    {
        printf("No records found!\n");
        return;
    }

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        printf("\nRoll Number: %d", s.roll);
        printf("\nName: %s", s.name);
        printf("\nMarks: %.2f\n", s.marks);
        found = 1;
    }

    if (!found)
        printf("No records available!\n");

    fclose(fp);
}

void searchStudent()
{
    FILE *fp;
    struct student s;
    int roll, found = 0;

    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    fp = fopen(FNAME, "rb");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return;
    }

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.roll == roll)
        {
            printf("\nRoll Number: %d", s.roll);
            printf("\nName: %s", s.name);
            printf("\nMarks: %.2f\n", s.marks);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found!\n");

    fclose(fp);
}

void updateStudent()
{
    FILE *fp;
    struct student s;
    int roll, found = 0;

    printf("Enter roll number to update: ");
    scanf("%d", &roll);

    fp = fopen(FNAME, "rb+");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return;
    }

    while (fread(&s, sizeof(s), 1, fp) == 1)
    {
        if (s.roll == roll)
        {
            printf("Enter new name: ");
            scanf(" %29[^\n]", s.name);

            printf("Enter new marks: ");
            scanf("%f", &s.marks);

            if (s.marks < 0 || s.marks > 100)
            {
                printf("Invalid marks!\n");
                fclose(fp);
                return;
            }

            if (fseek(fp, -(long)sizeof(s), SEEK_CUR) == 0 &&
                fwrite(&s, sizeof(s), 1, fp) == 1)
                printf("Record updated successfully!\n");
            else
                printf("Error updating record!\n");

            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found!\n");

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

        scanf("%d", &choice);

        switch (choice)
        {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
