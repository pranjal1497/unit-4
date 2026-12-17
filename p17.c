#include <stdio.h>

struct Train {
    int number;
    char name[60];
    char source[50];
};

int main(void) {
    struct Train a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter train number, name and source: ");
        scanf("%d %59s %49s",
              &a[i].number, a[i].name, a[i].source);
    }

    for (i = 0; i < n; i++) {
        printf("Train No: %d, Name: %s, Source: %s\n",
               a[i].number, a[i].name, a[i].source);
    }

    return 0;
}