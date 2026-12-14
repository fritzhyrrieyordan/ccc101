#include "stdio.h"

int maximum(int fritz[]){
    int max = fritz[0];
    for(int i = 0; i < 10; i++){
        if(fritz[i] > max)
        max = fritz[i];
    }
    return max;
}


int minimum(int yordan[]){
    int min = yordan[0];
    for(int i = 0; i < 10; i++){
        if(yordan[i] < min)
        min = yordan[i];
    }
    return min;
}

void main() {
    int x[10] = {11, 2, 3, 4, -5, 6, 7, 8, 9, 10};
    printf("The maximum number is %i \n", maximum(x));
    printf("The minimum number is %i \n", minimum(x));
}