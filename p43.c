#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[100], copy[200];

    printf("Enter first string: ");
    scanf("%99s", first);

    printf("Enter second string: ");
    scanf("%99s", second);

    strcpy(copy, first);

    printf("Copied string: %s\n", copy);

    if (strcmp(first, second) == 0)
        printf("Strings are equal.\n");
    else
        printf("Strings are different.\n");

    return 0;
}