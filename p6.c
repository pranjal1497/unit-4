#include <stdio.h>

struct StudentMarks {
    int roll;
    char name[50];
    float m1, m2;
};

int main() {
    struct StudentMarks x;
    float total;

    printf("Enter roll number, name and two subject marks: ");
    scanf("%d %49s %f %f", &x.roll, x.name, &x.m1, &x.m2);

    total = x.m1 + x.m2;

    printf("\nStudent Marks\n");
    printf("Roll Number: %d\n", x.roll);
    printf("Name: %s\n", x.name);
    printf("Subject 1: %.2f\n", x.m1);
    printf("Subject 2: %.2f\n", x.m2);
    printf("Total Marks: %.2f\n", total);

    return 0;
}