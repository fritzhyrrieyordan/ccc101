#include "stdio.h"

void main() {
    int fritzhyrrie;
    float yordan;

    printf("Enter two numbers: (int float) ");
    scanf("%i %f", &fritzhyrrie);

    if (fritzhyrrie > 0) printf("%i is positive.\n", fritzhyrrie);
    else if (fritzhyrrie < 0) printf("%i is negative.\n", fritzhyrrie);
    else printf("%i is neutral.\n", fritzhyrrie);

    if (yordan > 0) printf("%f is positive.\n", yordan);
    else if (yordan < 0) printf("%f is negative.\n", yordan);
    else printf("%f is neutral.\n", yordan);
}
