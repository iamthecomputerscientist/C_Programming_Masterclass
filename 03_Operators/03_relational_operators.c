#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a = 10, b = 5;

    printf("A = %d \n", a);
    printf("B = %c \n", b);
    printf("\n");

    printf("A == B --> %d \n", a == b);
    printf("A != B ---> %d \n", a != b);
    printf("A > B ---> %d \n", a > b);
    printf("A < B ---> %d \n", a < b);
    printf("A >= B ---> %d \n", a >= b);
    printf("A <= B ----> %d \n", a<=b);


    return EXIT_SUCCESS;
}
