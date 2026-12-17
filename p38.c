#include <stdio.h>

int main(void) {
    char a[100], b[100];
    int i = 0, equal = 1;

    printf("Enter first string: ");
    scanf("%99s", a);

    printf("Enter second string: ");
    scanf("%99s", b);

    while (a[i] != '\0' || b[i] != '\0') {
        if (a[i] != b[i]) {
            equal = 0;
            break;
        }
        i++;
    }

    if (equal)
        printf("Strings are equal.\n");
    else
        printf("Strings are different.\n");

    return 0;
}