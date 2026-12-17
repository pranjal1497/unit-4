#include <stdio.h>

struct Car {
    char registration[30];
    char brand[40];
    float price;
};

int main(void) {
    struct Car a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter registration, brand and price: ");
        scanf("%29s %39s %f",
              a[i].registration, a[i].brand, &a[i].price);
    }

    for (i = 0; i < n; i++) {
        printf("Registration: %s, Brand: %s, Price: %.2f\n",
               a[i].registration, a[i].brand, a[i].price);
    }

    return 0;
}