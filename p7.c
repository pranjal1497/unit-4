#include <stdio.h>

struct Travel {
    char passenger[50];
    char source[50];
    char destination[50];
};

int main() {
    struct Travel x;

    printf("Enter passenger name, source and destination: ");
    scanf("%49s %49s %49s",
          x.passenger, x.source, x.destination);

    printf("\nTravel Details\n");
    printf("Passenger: %s\n", x.passenger);
    printf("Source: %s\n", x.source);
    printf("Destination: %s\n", x.destination);

    return 0;
}