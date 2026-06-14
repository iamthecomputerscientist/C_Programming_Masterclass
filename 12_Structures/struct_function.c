#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define MAX_DIMENSIONS 3

typedef struct Guy
{
    char *name;
    bool active;
    int dimensions;
    double pos[MAX_DIMENSIONS];
    struct Guy *friend;
}Guy;

Guy create_bill(){

    // Guy bill = {
    //     .name = "Bill Zgate",
    //     .pos = {1,2,3},
    //     .dimensions = 3
    // }; 

    // return bill; //This will copy

       return (Guy) {
        .name = "Bill Zgate",
        .pos = {1,2,3},
        .dimensions = 3
    }; 
}

Guy *alloc_elon()
{
    Guy *elon = malloc(sizeof(Guy));

    if(!elon)
    {
        return NULL;
    }

    // Setting

    elon->name = "ElonoMuskuru";
    elon->active = true;
    elon->pos[0] = 1;
    double pos[] = {1,2,3};
    memcpy(elon->pos, pos, sizeof(pos));

    return elon;
}

void deactivate_guy(Guy g)
{
    g.active = false; 
}

void deactivate_guy_ptr(Guy *pg)
{
    pg->active = false;
}


int main(){

    Guy bill = create_bill();
    bill.friend = alloc_elon();

    deactivate_guy(bill);
    deactivate_guy_ptr(&bill);


    return EXIT_SUCCESS;
}