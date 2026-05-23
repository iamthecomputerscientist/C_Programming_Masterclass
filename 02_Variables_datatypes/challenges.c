#include <stdio.h>
#include <stdlib.h>

int main(){

    printf("\n========== Spaceship Thrust =========== \n\n ");

    typedef enum{
        none,
        low=5,
        medium=9,
        high=12,
        maximum = 20
    } THRUST_LEVEL;

    printf("Rocket luanch !!!!!!\n");

    THRUST_LEVEL thrust = none;

    printf("Current thrust level %d \n", thrust);

    thrust = maximum;
    printf("Current thrust level %d \n", thrust);
    printf("Take off  ......!!!!!!\n");

    thrust = medium;
    printf("Current thrust level %d \n", thrust);
    printf("Ionosphere reached   ......!!!!!!\n");

    thrust = low;
    printf("Current thrust level %d \n", thrust);
    printf("Diving into the wild cosmos   ......!!!!!!\n");





    return 0;
}