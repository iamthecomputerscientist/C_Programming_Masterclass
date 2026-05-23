#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define X_LEN 10

int sum_arr(int arr[], const int len){ // int arr[] === int *arr

    int sum = 0;
    for(int i = 0; i < len; i++){
        sum += arr[i];
    }

    return sum;
}

int main(){

    //Pointer arithmethics
    int x[X_LEN] = {1, 4, -3, 2};

    int *ptr_x = x;
    
    printf("The next value is %d", *(++ptr_x));


    return EXIT_SUCCESS;
    
}