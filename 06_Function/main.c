#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
const int MAX = 1000;
void prime_numbers(int upper_limit) {
    
    if( upper_limit < 2 || upper_limit > MAX){

        printf("Upper limit should be >2 and < 1000\n");

    }else{
        for(int i = 2; i < upper_limit; i++){

            bool isPrime = true;
            for(int j = 2; j < i; j++){
                  if((i % j) == 0){
                    isPrime = false;
                    break;
                  }
            }
            if(isPrime){
                printf("%d\n", i);
            }

        }


    }

}

int next_prime(int lower_limit){

    
    if( lower_limit < 2 || lower_limit > MAX){

        printf("lower limit should be >2 and < 1000 \n");

        return 0;

    }else{

        for(int i = lower_limit; i < MAX; i++ ){

            bool isPrime = true;

            for(int j = 2 ; j < i; j++){
                if((i % j) == 0){
                    isPrime = false;
                    break;
                }
            }
            if(isPrime){
                return i;
            }
            
        }
    }

    return 0;
}

int main()
{
    int upper_limit, lower_limit;

    printf("Enter the upper limit : \n");
    scanf("%d", &upper_limit);
    prime_numbers(upper_limit);

    printf("Enter the lower limit : \n");
    scanf("%d", &lower_limit);
    int next = next_prime(lower_limit);
        
    if(next){
        printf("The next prime number  is %d \n ", next);
    }

    return EXIT_SUCCESS;
}
