#include <stdio.h>
#include <stdlib.h>

int main(){

    printf("\n Dealing with null pointers \n");

    int* ptr = NULL;


    if(ptr != NULL){ // or simply if(ptr){
    printf("Pointed value %d \n", *ptr); //produce and errror
    }
    



    if(!ptr){
        int d;
        ptr = &d;
        *ptr = 100;
        printf("%d \n", *ptr);
    }

    return EXIT_SUCCESS;
}