#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[100];

    printf("Enter first string: ");
    scanf("%99s", first);

    printf("Enter second string: ");
    scanf("%99s", second);

    if (strcmp(first, second) == 0)
        printf("Strings are equal.\n");
    else
        printf("Strings are different.\n");

    if (strlen(first) + strlen(second) >= sizeof(first)) {
        printf("Combined string is too long.\n");
        return 1;
    }

    strcat(first, second);

    printf("Concatenated string: %s\n", first);

    return 0;
}