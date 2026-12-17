#include <stdio.h>

union Data {
    float f;
    char str[20];
};

int main(void) {
    union Data u;

    u.f = 12.5f;

    printf("Float value: %.2f\n", u.f);
    printf("Address of union: %p\n", (void *)&u);

    return 0;
}