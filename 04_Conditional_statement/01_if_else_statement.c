#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a = -1;

    if(a){
        printf("a != 0\n");
    }else if (a == 0){
        printf("a == 0");
    }else{
        printf("a is scary");
    }

    int number;

    printf("Please enter a whole number and i shall tell if it is odd or even : \n");
    scanf("%d", &number);

    if (number % 2){
        printf("The number is odd \n");
    }else{
        printf("The number is even \n");
    }


    return EXIT_SUCCESS;
}
