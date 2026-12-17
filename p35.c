#include <stdio.h>

union Data {
    char ch;
    char str[20];
};

int main(void) {
    union Data u;

    u.ch = 'C';

    printf("Character value: %c\n", u.ch);
    printf("Address of union: %p\n", (void *)&u);

    return 0;
}