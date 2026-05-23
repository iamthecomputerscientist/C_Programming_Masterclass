#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){

    const int MAX = 1000;
    int upper_limit = 0;

    


    printf("Enter enter the upper limit : \n");
    scanf("%d", &upper_limit);

    if(upper_limit < 2 || upper_limit > MAX){
        goto exit_program;
    }
    printf("Prime numbers up to %d: \n", upper_limit);
    for(int number = 2; number < upper_limit; number++){

        bool isPrime = true;
        
        for(int i = 2;i<number;i++){
            if(number % i == 0){
                isPrime = false;
                break;
            }
        }
        if(isPrime){
            printf("%d\n", number);
        }
    }

    int lower_limit;
    printf("Enter the lower limit : \n");
    scanf("%d", &lower_limit);
    printf("Yumzlair");
    if((lower_limit > 2) || (lower_limit < MAX))
    {
        printf ("Error: must be 2 < limit < MAX \n");
        goto exit_program;
    }

    int firstPrimeNumber = -1;

    for(int number = lower_limit; number < MAX; number++){

        bool isPrime = true;
        for(int i = 2; i < number; i++){
            if(number % i == 0){
                isPrime = false;
                break;
            }
        }
        if(isPrime){
            firstPrimeNumber = number;
            break;
        }
    }


    if(firstPrimeNumber == -1 ){
        printf("Cannot find prime numbers above %d \n", lower_limit);  

    }else{

        printf("The first prime number above %d is %d ", lower_limit, firstPrimeNumber);

    }


exit_program:
printf("Resource liberation starter\n");
    return EXIT_SUCCESS;
}