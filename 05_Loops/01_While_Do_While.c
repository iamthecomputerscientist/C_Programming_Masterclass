#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Minimum power of two 

    int number, i=0;

    printf("Enter a positive number : \n");
    scanf("%d", &number);

    if(number <= 0){
        printf("Valued entered is not compatible");
    }else if (number == 1){
        printf("Power of 2 is 0");
    }else{
        while(number > 1){
            i++;
            number /= 2;
        }
    }

    printf("Minimum power of two : %d ", i);
    return EXIT_SUCCESS;
}
