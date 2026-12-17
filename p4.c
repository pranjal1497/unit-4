#include <stdio.h>

struct Product {
    int id;
    char name[50];
    int quantity;
};

int main() {
    struct Product x;

    printf("Enter product ID, name and quantity: ");
    scanf("%d %49s %d", &x.id, x.name, &x.quantity);

    printf("\nProduct Details\n");
    printf("Product ID: %d\n", x.id);
    printf("Product Name: %s\n", x.name);
    printf("Quantity: %d\n", x.quantity);

    return 0;
}