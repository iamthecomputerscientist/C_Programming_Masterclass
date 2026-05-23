#include <stdio.h>
#include <stdlib.h>

  void decompose(float *const f){

    printf("The integer part : %d\n", (int)*f);
    printf("The decimal part %0.2f \n", *f - (int)*f);

    }

void main(){

  

    float f;
    printf("Please enter a float number : \n");
    scanf("%f", &f);

    decompose(&f);
}