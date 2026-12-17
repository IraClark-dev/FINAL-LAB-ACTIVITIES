#include "stdio.h"

int maximum(int palado[], int ira){
    int max = palado[0];
    for(int i = 0; i < ira; i++){
        if(palado[i] > max){
        max = palado[i];
    }
}
return max;
}
int minimum(int palado[], int ira){
    int min = palado[0];
    for(int i = 0; i < ira; i++){
        if(palado[i] < min){
        min = palado[i];
    }
}
return min;
}
void main (){
    int palado[10] = {1,2,3,4,5,6,7,8,9,10};
    printf("Max is %i\n", maximum(palado, 10));
    printf("Min is %i", minimum(palado, 10));
}