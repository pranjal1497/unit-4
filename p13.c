#include <stdio.h>

struct Book {
    int id;
    char name[60];
    float price;
};

int main(void) {
    struct Book a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter book ID, name and price: ");
        scanf("%d %59s %f",
              &a[i].id, a[i].name, &a[i].price);
    }

    for (i = 0; i < n; i++) {
        printf("ID: %d, Book: %s, Price: %.2f\n",
               a[i].id, a[i].name, a[i].price);
    }

    return 0;
}