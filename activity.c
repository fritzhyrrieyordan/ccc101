#include "stdio.h"

void main() {
    int fritz;
    float yordan;

    printf("Enter two numbers: (int float) ");
    scanf("%i %f" , &fritz, &yordan );

    if (fritz > 0)
    printf("%i is positive.\n", fritz);
    else if (fritz < 0)
    printf("%i is negative.\n", fritz);
    else printf("%i is neutral.\n", fritz);

    if (yordan > 0)
    printf("%f is positive.\n", yordan);
    else if (yordan < 0)
    printf("%f is negative.\n", yordan);
    else printf("%f is neutral.\n", yordan);
}