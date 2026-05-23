#include<stdio.h>
#include<stdlib.h>

void main(){

    int array = {10, 11, 23};
    int *ptr = &array; //Address of the first element

    printf("The first element value : %d : \n", *ptr);
}