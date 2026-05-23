#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){

    bool x = true, y = false;
    
    printf("--------------------- Truth tables -------------------------\n ");
    printf("-------------------------------------------------------------\n");
    printf("| x | y | x and y| x Or y | Not x | \n");
    printf("-------------------------------------------------------------\n");
    printf("| %d | %d |  %d  |  %d   |  %d    |\n",x, y, x&&y, x||y,!x);
    x = false;
    y = true;
    printf("| %d | %d |  %d  |  %d   |  %d    |\n",x, y, x&&y, x||y,!x);
    x = false;
    y = false;
    printf("| %d | %d |  %d  |  %d   |  %d    |\n",x, y, x&&y, x||y,!x);
    x = true;
    y = true;
    printf("| %d | %d |  %d  |  %d   |  %d    |\n",x, y, x&&y, x||y,!x);

    return EXIT_SUCCESS;
}