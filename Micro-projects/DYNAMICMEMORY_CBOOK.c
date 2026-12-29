
/* Contact Book Using Dynamic Memory */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact
{
    char name[30];
    char phone[15];
};

struct contact *book = NULL;
int count = 0;

void add()
{
    struct contact *temp;

    temp = realloc(book,
                   (count + 1) * sizeof(struct contact));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    book = temp;

    printf("Enter name: ");
    scanf(" %29[^\n]", book[count].name);

    printf("Enter phone number: ");
    scanf("%14s", book[count].phone);

    count++;

    printf("Contact added successfully\n");
}

void display()
{
    int i;

    if (count == 0)
    {
        printf("Contact book is empty\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        printf("\nName: %s", book[i].name);
        printf("\nPhone: %s\n", book[i].phone);
    }
}

void search()
{
    char name[30];
    int i, found = 0;

    printf("Enter name to search: ");
    scanf(" %29[^\n]", name);

    for (i = 0; i < count; i++)
    {
        if (strcmp(book[i].name, name) == 0)
        {
            printf("\nName: %s", book[i].name);
            printf("\nPhone: %s\n", book[i].phone);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Contact not found\n");
}

void deleteContact()
{
    char name[30];
    int i, j, found = 0;

    printf("Enter name to delete: ");
    scanf(" %29[^\n]", name);

    for (i = 0; i < count; i++)
    {
        if (strcmp(book[i].name, name) == 0)
        {
            found = 1;

            for (j = i; j < count - 1; j++)
                book[j] = book[j + 1];

            count--;

            if (count == 0)
            {
                free(book);
                book = NULL;
            }
            else
            {
                struct contact *temp;

                temp = realloc(book,
                               count * sizeof(struct contact));

                if (temp != NULL)
                    book = temp;
            }

            printf("Contact deleted successfully\n");
            break;
        }
    }

    if (!found)
        printf("Contact not found\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n--- CONTACT BOOK ---");
        printf("\n1. Add Contact");
        printf("\n2. Display Contacts");
        printf("\n3. Search Contact");
        printf("\n4. Delete Contact");
        printf("\n5. Exit");

        printf("\nEnter choice: ");

        if (scanf("%d", &choice) != 1)
            break;

        switch (choice)
        {
            case 1:
                add();
                break;

            case 2:
                display();
                break;

            case 3:
                search();
                break;

            case 4:
                deleteContact();
                break;

            case 5:
                printf("Exiting Contact Book\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 5);

    free(book);

    return 0;
}
