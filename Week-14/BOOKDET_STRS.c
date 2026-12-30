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
    scanf("%d", &b.book_id);

    if (b.book_id <= 0)
    {
        printf("Invalid Book ID!\n");
        return 1;
    }

    getchar();

    printf("Enter Book Title: ");
    fgets(b.title, sizeof(b.title), stdin);
    b.title[strcspn(b.title, "\n")] = '\0';

    printf("Enter Author Name: ");
    fgets(b.author, sizeof(b.author), stdin);
    b.author[strcspn(b.author, "\n")] = '\0';

    printf("Enter Book Price: ");
    scanf("%f", &b.price);

    if (b.price < 0)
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
