#include <stdio.h>
#include <stdlib.h>

int main(){

    double r, area, volume;
    printf("We want to give you the volume and area of a sphere please we need the radius : \n");
    scanf("%lf", &r);

    area = 4 * 3.1416 * r * r;
    volume = (4/3) * 3.1416 * r * r * r;

    printf ("These are the results : \n Radius : %.2f \n Area : %.2f \n Volume : %.2f \n", r, area, volume);

        printf ("These are the results : \n Radius : %.3e \n Area : %.3e \n Volume : %.3e \n", r, area, volume);

    return EXIT_SUCCESS;
}