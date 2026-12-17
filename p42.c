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
    printf("Length of first string: %zu\n", strlen(first));

    return 0;
}