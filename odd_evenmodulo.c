#include <stdio.h>
#include <stdlib.h>

void main() {
    int ira;
    printf("Enter an integer: ");
    scanf("%d", &ira);

    if (ira % 2 == 0){
        printf("%i is even\n", ira);
    }else{
        printf("%i is odd\n", ira);
    }
}