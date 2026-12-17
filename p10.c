#include <stdio.h>

struct ShoppingItem {
    char item[50];
    int quantity;
    float price;
};

int main(void) {
    struct ShoppingItem x;
    float total;

    printf("Enter the values: ");
    scanf("%49s %d %f", x.item, &x.quantity, &x.price);

    total = x.quantity * x.price;

    printf("Item: %s\n", x.item);
    printf("Quantity: %d\n", x.quantity);
    printf("Price per Item: %.2f\n", x.price);
    printf("Total Bill: %.2f\n", total);

    return 0;
}