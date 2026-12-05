#include "stdio.h"

int main() {
    
    float yordan, fritzhyrrie;

    printf("Enter first number: ");
    scanf("%f", &yordan);

    printf("Enter second number: ");
    scanf("%f", &fritzhyrrie);

    float sum = yordan + fritzhyrrie;
    printf("sum: %.2f", sum);

    return 0;
}