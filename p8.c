#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

int main() {
    struct Date x;

    printf("Enter day, month and year: ");
    scanf("%d %d %d", &x.day, &x.month, &x.year);

    printf("Date: %02d/%02d/%04d\n",
           x.day, x.month, x.year);

    return 0;
}