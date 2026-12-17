#include <stdio.h>

struct Mobile {
    char brand[40];
    char model[50];
    float price;
};

int main(void) {
    struct Mobile x;

    printf("Enter the values: ");
    scanf("%39s %49s %f", x.brand, x.model, &x.price);

    printf("Brand: %s\n", x.brand);
    printf("Model: %s\n", x.model);
    printf("Price: %.2f\n", x.price);

    return 0;
}