#include <stdio.h>

struct Product {
    int id;
    char name[50];
    int quantity;
};

int main(void) {
    struct Product a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter product ID, name and quantity: ");
        scanf("%d %49s %d",
              &a[i].id, a[i].name, &a[i].quantity);
    }

    for (i = 0; i < n; i++) {
        printf("ID: %d, Product: %s, Quantity: %d\n",
               a[i].id, a[i].name, a[i].quantity);
    }

    return 0;
}