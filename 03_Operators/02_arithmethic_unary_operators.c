#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a = 0, b;
   b = a ++; // b = 0, a ++
   printf("The value of b after b = a ++ --> : %d \n", b);

   a = ++b; // a = 1, b = 1
   printf("The value of a after a = ++b --> : %d \n", a);


    return EXIT_SUCCESS;
}
