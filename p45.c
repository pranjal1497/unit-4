#include <stdio.h>
#include <string.h>

int main(void) {
    char first[200], second[100];
    size_t length;

    printf("Enter first string: ");
    scanf("%99s", first);

    printf("Enter second string: ");
    scanf("%99s", second);

    length = strlen(first);

    if (length + strlen(second) >= sizeof(first)) {
        printf("Combined string is too long.\n");
        return 1;
    }

    strcat(first, second);

    printf("Length of first string: %zu\n", length);
    printf("Concatenated string: %s\n", first);

    return 0;
}