#include <stdio.h>

struct Hotel {
    int id;
    char name[50];
    float charges;
};

int main(void) {
    struct Hotel a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter hotel ID, name and charges: ");
        scanf("%d %49s %f",
              &a[i].id, a[i].name, &a[i].charges);
    }

    for (i = 0; i < n; i++) {
        printf("Hotel ID: %d, Hotel: %s, Room Charges: %.2f\n",
               a[i].id, a[i].name, a[i].charges);
    }

    return 0;
}