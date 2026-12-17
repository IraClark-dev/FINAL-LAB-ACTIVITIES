#include "stdio.h"

void main(){
    int IRACLARK;
    float PALADO;

    printf("Enter Two Numbers(int: Float:)");
    scanf("%i %f", &IRACLARK, &PALADO);

    if (IRACLARK > 0){
        printf("the number %i is positive\n", IRACLARK);
    } else if (IRACLARK < 0){
        printf("the number %i is negative\n", IRACLARK);
    } else {
        printf("the number %i is Neutral\n", IRACLARK);
    }

    if (PALADO > 0){
        printf("the number %.1f is positive\n", PALADO);
    } else if (PALADO < 0){
        printf("the number %.1f is negative\n", PALADO);
    } else {
        printf("the number %.1f is Neutral\n", PALADO);
    }
}