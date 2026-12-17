#include <stdio.h>
#include <string.h>

int main(void) {
    char str[200];
    size_t i, len;

    printf("Enter a string: ");
    scanf("%199s", str);

    len = strlen(str);

    for (i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }

    printf("Length: %zu\n", len);
    printf("Reverse: %s\n", str);

    return 0;
}