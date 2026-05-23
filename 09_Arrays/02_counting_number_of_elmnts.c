#include <stdio.h>
#include <stdlib.h>

int main(){

    int x[] = {1, 2, 3, 4, 5};

    printf("Number of element %d \n", (int)(sizeof(x)/sizeof(x[0])));

    return EXIT_SUCCESS;
} 