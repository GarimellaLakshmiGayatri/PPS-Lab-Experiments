#include <stdio.h>
#include <string.h>

struct Book
{
    int book_id;
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct Book b;

    printf("Enter Book ID: ");
    if (scanf("%d", &b.book_id) != 1 || b.book_id <= 0)
    {
        printf("Invalid Book ID!\n");
        return 1;
    }

    getchar();

    printf("Enter Book Title: ");
    if (fgets(b.title, sizeof(b.title), stdin) == NULL)
        return 1;

    b.title[strcspn(b.title, "\n")] = '\0';

    printf("Enter Author Name: ");
    if (fgets(b.author, sizeof(b.author), stdin) == NULL)
        return 1;

    b.author[strcspn(b.author, "\n")] = '\0';

    printf("Enter Book Price: ");
    if (scanf("%f", &b.price) != 1 || b.price < 0)
    {
        printf("Invalid Book Price!\n");
        return 1;
    }

    printf("\n--- Book Details ---\n");
    printf("Book ID: %d\n", b.book_id);
    printf("Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Price: %.2f\n", b.price);

    return 0;
}
