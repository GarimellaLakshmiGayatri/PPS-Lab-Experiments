
/* Copy one structure variable to another structure of the same type */
#include <stdio.h>

struct Item
{
    int id;
    int quantity;
    int price;
};

int main()
{
    struct Item item1, item2;

    printf("Enter Item ID, Quantity, and Price: ");

    if (scanf("%d %d %d", &item1.id,
              &item1.quantity, &item1.price) != 3)
    {
        printf("Invalid input!\n");
        return 1;
    }

    item2 = item1;

    printf("\nCopied Structure Details:\n");
    printf("ID: %d\n", item2.id);
    printf("Quantity: %d\n", item2.quantity);
    printf("Price: %d\n", item2.price);

    return 0;
}
