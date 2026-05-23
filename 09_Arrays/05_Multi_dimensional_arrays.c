#include <stdio.h>
#include <stdlib.h>

#define LEN 5
#define N_ROWS 3
#define N_COLS 4
#define N_LAYERS 5

int main(){

    int array[LEN] = {10, 23, 10};
    int matrix[N_ROWS][N_COLS] = {{1,2,3,4},{9,8,12,4},{10,23,89,23}};
    int tensor[N_LAYERS][N_ROWS][N_COLS]=
    { //layer
        { //Row
            {10, //Column
             11,
             34,
             11},{ 20, 34, 10, 11},{76, 23,45,78}
        },
        {
            {10, 11, 34, 11},{ 20, 34, 10, 11},{76, 23,45,78}
        },
        [N_LAYERS - 1][N_ROWS - 1][N_COLS -1]= 10 //Using designator
    };

    printf("Printing the array \n");
    for(int i = 0; i < LEN; i++){
        printf("%2d", array[i]);
    }
    printf("\n");

    //Printing a two dimensional array

    printf("Printing the matrix \n");

    for(int i = 0; i < N_ROWS; i++){

        for(int j = 0; j < N_COLS; j++){
            printf("%2d ", matrix[i][j]);
        }

        printf("\n");
    }

    printf("Printing the tensor \n");

    for(int i = 0; i < N_LAYERS; i++){

        for(int j = 0; j < N_ROWS; j++){


            for(int k = 0; k < N_COLS; k++){

                printf("%3d", tensor[i][j][k]);
            }

            printf("\n");
        }

        printf("\n");
    }

    return EXIT_SUCCESS;
}