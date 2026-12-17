#include <stdio.h>

struct Patient {
    int id;
    char name[50];
    int age;
};

int main(void) {
    struct Patient a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter patient ID, name and age: ");
        scanf("%d %49s %d",
              &a[i].id, a[i].name, &a[i].age);
    }

    for (i = 0; i < n; i++) {
        printf("Patient ID: %d, Name: %s, Age: %d\n",
               a[i].id, a[i].name, a[i].age);
    }

    return 0;
}