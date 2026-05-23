#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
//Generating a random matrix and transposing it.

#define MIN_ROW 2
#define MAX_ROW 10
#define MIN_COLS 2
#define MAX_COLS 10
#define MIN_UPPER_LIMIT 2
#define MAX_UPPER_LIMIT 1000

void generate_matrix(const int row, const int cols, int matrix[row][cols], int upper_limit){

    for(int i = 0; i < row ; i++){

        for( int j = 0; j < cols; j++){

            matrix[i][j] = rand() % upper_limit;
        }

    }
}

void display_matrix(const int rows, const int cols, int matrix[rows][cols], bool transposed)
{
    printf("----- \n \n");

    for(int i = 0; i < (transposed ? cols : rows) ; i++){

    for( int j = 0; j < (transposed ? rows : cols); j++){

           printf("%4d", matrix[transposed ? j : i][ transposed ? i : j]);
        }

        printf("\n");

    }


}


int main(){

    int rows, cols, upper_limit;

    printf("Enter the number of rows (min %d , max %d) \n", MIN_ROW, MAX_ROW);
    scanf("%d", &rows);

    if(rows < MIN_ROW || rows > MAX_ROW){
        printf("Out of bounds \n");
        return EXIT_FAILURE;
    }

    printf("Enter the number of columns (min %d, max %d) \n", MIN_COLS, MAX_COLS);
    scanf("%d", &cols);
    if(cols < MIN_COLS || cols > MAX_COLS){
        printf("Out of bounds \n");
        return EXIT_FAILURE;
    }

    printf("Enter the upper limit (min %d max %d)", MIN_UPPER_LIMIT, MAX_UPPER_LIMIT);
    scanf("%d", &upper_limit);
    if(upper_limit < MIN_UPPER_LIMIT || upper_limit > MAX_UPPER_LIMIT){
        printf("Out of bounds! \n");
        return EXIT_FAILURE;
    }
    int matrix[rows][cols];
    srand(time(NULL));
    generate_matrix(rows, cols, matrix, upper_limit);
    display_matrix(rows, cols, matrix , false);
    display_matrix(rows, cols, matrix, true);

    return EXIT_SUCCESS;
}