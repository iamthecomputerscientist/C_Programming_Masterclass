#include<stdlib.h>
#include<stdio.h>

#define MAX_DIMENSIONS 3


typedef struct Guy
{
    char *name;
    bool active;
    int dimensions;
    double pos[MAX_DIMENSIONS];
    struct Guy *friend;
}Guy;

int main(){

    Guy bill = {
        .name = "Bill Gatoru",
        .pos = {3, 2, 1},
        .dimensions = 3,
        .active = true,
    };

    Guy *pointerToGuy = &bill;

    //Accessing the struct directly
    printf("Guy's name: %s\n", bill.name);

    //Accessing the struct through pointers using the indirection operator
    printf("Guy's name: %s\n", (*pointerToGuy).name);

    //Accessing using the arrow operator
    printf("Guy's name: %s \n", pointerToGuy->name);
    printf("Guy's position: %.1f, %.1f, %.1f\n", pointerToGuy->pos[0], pointerToGuy->pos[1], pointerToGuy->pos[2] );

    // Walking a single linked list 

    pointerToGuy->friend = malloc(sizeof(Guy));
    pointerToGuy->friend->name = "Elono Muskuru";
    pointerToGuy->friend->active = false;



    return EXIT_SUCCESS;
}