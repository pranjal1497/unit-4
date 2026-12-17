#include <stdio.h>

struct Laptop {
    char brand[40];
    int ram;
    float price;
};

int main(void) {
    struct Laptop a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter brand, RAM and price: ");
        scanf("%39s %d %f",
              a[i].brand, &a[i].ram, &a[i].price);
    }

    for (i = 0; i < n; i++) {
        printf("Brand: %s, RAM: %d GB, Price: %.2f\n",
               a[i].brand, a[i].ram, a[i].price);
    }

    return 0;
}