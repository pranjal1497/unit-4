#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee x;

    printf("Enter employee ID, name and salary: ");
    scanf("%d %49s %f", &x.id, x.name, &x.salary);

    printf("\nEmployee Details\n");
    printf("Employee ID: %d\n", x.id);
    printf("Name: %s\n", x.name);
    printf("Salary: %.2f\n", x.salary);

    return 0;
}
