#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define MAX_DIMENSIONS 3

typedef struct GuyP
{
    char *name;
    bool active;
    char *job;
    int dimensions;
    double pos[MAX_DIMENSIONS];
    struct Guy *friend;
}GuyP;

typedef struct GuyA
{
    char *name;
    bool active;
    char job[64];
    int dimensions;
    double pos[MAX_DIMENSIONS];
    struct Guy *friend;
}GuyA;

typedef struct FlexGuy
{
    char *name;
    bool active;
    int dimensions;
    struct Guy *friend;
    double pos[];
}FlexGuy;

int main(){


}