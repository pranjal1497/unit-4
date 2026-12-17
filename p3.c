#include <stdio.h>

struct Book {
    int id;
    char name[60];
    float price;
};

int main() {
    struct Book x;

    printf("Enter book ID, book name and price: ");
    scanf("%d %59s %f", &x.id, x.name, &x.price);

    printf("\nBook Details\n");
    printf("Book ID: %d\n", x.id);
    printf("Book Name: %s\n", x.name);
    printf("Price: %.2f\n", x.price);

    return 0;
}