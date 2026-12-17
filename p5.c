#include <stdio.h>

struct Consumer {
    int number;
    char name[50];
    float units;
};

int main() {
    struct Consumer x;
    float rate = 5.0;
    float bill;

    printf("Enter consumer number, name and units: ");
    scanf("%d %49s %f", &x.number, x.name, &x.units);

    bill = x.units * rate;

    printf("\nElectricity Bill\n");
    printf("Consumer Number: %d\n", x.number);
    printf("Consumer Name: %s\n", x.name);
    printf("Units Consumed: %.0f\n", x.units);
    printf("Rate per Unit: %.2f\n", rate);
    printf("Total Bill: %.2f\n", bill);

    return 0;
}