#include <stdio.h>

struct Consumer {
    int number;
    char name[50];
    float units;
};

int main(void) {
    struct Consumer a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter consumer number, name and units: ");
        scanf("%d %49s %f",
              &a[i].number, a[i].name, &a[i].units);
    }

    for (i = 0; i < n; i++) {
        printf("Consumer No: %d, Name: %s, Units: %.0f\n",
               a[i].number, a[i].name, a[i].units);
    }

    return 0;
}