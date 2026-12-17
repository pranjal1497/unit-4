#include <stdio.h>

struct BankAccount {
    long number;
    char holder[50];
    double balance;
};

int main(void) {
    struct BankAccount a[100];
    int n, i;

    printf("Enter number of records: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter account number, holder and balance: ");
        scanf("%ld %49s %lf",
              &a[i].number, a[i].holder, &a[i].balance);
    }

    for (i = 0; i < n; i++) {
        printf("Account: %ld, Holder: %s, Balance: %.2lf\n",
               a[i].number, a[i].holder, a[i].balance);
    }

    return 0;
}