#include <stdio.h>

struct Mobile {
    char brand[40];
    char model[50];
    float price;
};

int main(void) {
    struct Mobile a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter brand, model and price: ");
        scanf("%39s %49s %f",
              a[i].brand, a[i].model, &a[i].price);
    }

    for (i = 0; i < n; i++) {
        printf("Brand: %s, Model: %s, Price: %.2f\n",
               a[i].brand, a[i].model, a[i].price);
    }

    return 0;
}