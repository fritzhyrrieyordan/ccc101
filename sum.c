#include "stdio.h"

int main() {
    int yordan, fritzhyrrie;

    printf("Enter first integer: ");
    scanf("%d", &yordan);

    printf("Enter second integer: ");
    scanf("%d", &fritzhyrrie);

    int sum = yordan + fritzhyrrie;
    printf("Sum: %d", sum);

    return 0;
}