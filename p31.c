#include <stdio.h>

struct ShoppingItem {
    char name[50];
    int quantity;
    float price;
};

int main(void) {
    struct ShoppingItem a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter item name, quantity and price: ");
        scanf("%49s %d %f",
              a[i].name, &a[i].quantity, &a[i].price);
    }

    for (i = 0; i < n; i++) {
        printf("Item: %s, Quantity: %d, Price: %.2f, Total: %.2f\n",
               a[i].name, a[i].quantity, a[i].price,
               a[i].quantity * a[i].price);
    }

    return 0;
}