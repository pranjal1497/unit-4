#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter ID, name and salary: ");
        scanf("%d %49s %f",
              &a[i].id, a[i].name, &a[i].salary);
    }

    for (i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Salary: %.2f\n",
               a[i].id, a[i].name, a[i].salary);
    }

    return 0;
}