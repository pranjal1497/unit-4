#include <stdio.h>

struct Stationery {
    int id;
    char name[50];
    float price;
};

int main(void) {
    struct Stationery a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter item ID, name and price: ");
        scanf("%d %49s %f",
              &a[i].id, a[i].name, &a[i].price);
    }

    for (i = 0; i < n; i++) {
        printf("Item ID: %d, Item: %s, Price: %.2f\n",
               a[i].id, a[i].name, a[i].price);
    }

    return 0;
}