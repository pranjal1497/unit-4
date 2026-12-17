#include <stdio.h>

union Data {
    int i;
    char ch;
};

int main(void) {
    union Data u;

    u.i = 65;
    printf("Integer value: %d\n", u.i);

    u.ch = 'A';
    printf("Character value: %c\n", u.ch);

    printf("Address of union: %p\n", (void *)&u);

    return 0;
}