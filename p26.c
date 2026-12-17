#include <stdio.h>

struct Customer {
    int id;
    char name[50], mobile[20];
};

int main(void) {
    struct Customer a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter customer ID, name and mobile: ");
        scanf("%d %49s %19s",
              &a[i].id, a[i].name, a[i].mobile);
    }

    for (i = 0; i < n; i++) {
        printf("Customer ID: %d, Name: %s, Mobile: %s\n",
               a[i].id, a[i].name, a[i].mobile);
    }

    return 0;
}