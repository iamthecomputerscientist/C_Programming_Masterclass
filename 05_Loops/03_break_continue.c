#include <stdio.h>
#include <stdlib.h>

int main(){

    int input, accumulator = 0;
    const int ITERATIONS = 10;

    for(int i = 0; i < ITERATIONS; i++){

        printf("Enter an integer (-1 to exit): \n");
        scanf("%d", &input);

        if(input == -1){
            break;
        }

        accumulator += input;
    }

    printf("Accumulator : %d \n", accumulator);
    
    int i,j =0;

    for(i = 0; i < 5; i++){
        if (i > 2){
            continue;
        }
        j++;
    }
    printf("%d\n", j);
    return EXIT_SUCCESS;
}