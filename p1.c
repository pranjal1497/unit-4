#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int age;
};

int main() {
    struct Student x;

    printf("Enter roll number, name and age: ");
    scanf("%d %49s %d", &x.roll, x.name, &x.age);

    printf("\nStudent Details\n");
    printf("Roll Number: %d\n", x.roll);
    printf("Name: %s\n", x.name);
    printf("Age: %d\n", x.age);

    return 0;
}