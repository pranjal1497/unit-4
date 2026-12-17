#include <stdio.h>

union Data {
    int i;
    char str[20];
};

int main(void) {
    union Data u;

    u.i = 100;

    printf("Integer value: %d\n", u.i);
    printf("Address of union: %p\n", (void *)&u);

    return 0;
}