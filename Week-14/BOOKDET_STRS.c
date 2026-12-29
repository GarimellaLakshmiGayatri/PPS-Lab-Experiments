/* Define a structure Book with Book ID, Title, Author, and Price and display details */
#include <stdio.h>

struct Book
{
    int book_id;
    char title[50];
    char author[50];
    int price;
};

int main()
{
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.book_id);
    getchar();

    printf("Enter Book Title: ");
    fgets(b.title, sizeof(b.title), stdin);

    printf("Enter Author Name: ");
    fgets(b.author, sizeof(b.author), stdin);

    printf("Enter Book Price: ");
    scanf("%d", &b.price);

    printf("\n--- Book Details ---\n");
    printf("Book ID: %d\n", b.book_id);
    printf("Title: %s", b.title);
    printf("Author: %s", b.author);
    printf("Price: %d\n", b.price);

    return 0;
}
