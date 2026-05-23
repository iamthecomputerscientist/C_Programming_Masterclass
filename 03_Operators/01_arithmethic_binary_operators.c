#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b, c;
    printf("Enter A operand (int): \n");
    scanf("%d", &a);

    printf("Enter B operand (int): \n");
    scanf("%d", &b);


    c = a + b;
    printf("c = a + b --> %d\n",c);

    c = a - b;
    printf("c = a - b --> %d\n",c);

    c = a * b;
    printf("c = a * b --> %d\n", c);

    c = a / b;
    printf("c = a / b --> %d\n", c);
    
    c = a % b;
    printf("c = a %% b --> %d\n", c);

    // dealing with floats 

    float x, y ,z;

    printf("Enter X operand (float) : ");
    scanf("%f", &x);

    printf("Enter Y operand (float) : ");
    scanf("%f", &y);

    z = x + y;
    printf("z = x + y ---> %9.3f \n", z);

    z = x - y;
    printf("z = x - y ---> %9.3f \n", z);

    z = x * y;
    printf("z = x * y ---> %9.3f \n", z);

    z = x / y;
    printf("z = x / y ---> %9.3f \n ", z);

    // % does not apply to floating point




    return EXIT_SUCCESS;
}
