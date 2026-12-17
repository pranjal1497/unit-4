#include <stdio.h>

struct Teacher {
    int id;
    char name[50];
    char subject[40];
};

int main(void) {
    struct Teacher a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter ID, name and subject: ");
        scanf("%d %49s %39s",
              &a[i].id, a[i].name, a[i].subject);
    }

    for (i = 0; i < n; i++) {
        printf("ID: %d, Name: %s, Subject: %s\n",
               a[i].id, a[i].name, a[i].subject);
    }

    return 0;
}