#include <stdio.h>
#include <stdlib.h>

int main(){

    printf("Printing Sigma character with for loop \n");

    int i, j;

    for(i = 0; i < 11;i++){

        if(i == 0 || i == 10){
            printf("xxxxxxxxxx");
        }else if (i > 0 && i < 6 ){

         for(j = 0; j < i; j++){
                if(j == (i - 1)){
                    printf("x\n");
                }else{
                    printf(" ");
                }
            }  
        }else{
             for(j = 9 ; j >=  i; j--){

                if( j != i){
                    printf(" ");
                }else{
                    printf("x\n");
                }  
            }  
        }
    }

    return EXIT_SUCCESS;
}