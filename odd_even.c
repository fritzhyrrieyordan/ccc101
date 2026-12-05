#include "stdio.h"

void main() {
    int fritzhyrrie;
    int yordan;

    printf("Input a number: ");
    scanf("%d", &fritzhyrrie);
    yordan = fritzhyrrie;
    while(yordan>=1) {
         yordan = yordan - 2;
    }
    if(yordan==0) {
        printf("The number %d is even", fritzhyrrie);
    } else{
        printf("The number %d is odd", fritzhyrrie);
    }
}