#include <stdio.h>
#include <stdlib.h>


//Simple macro

#define VALUE_NAME 1000

int main()
{
    printf("%d\n", VALUE_NAME);

    #undef VALUE_NAME

    printf(" %s line number : %d ", __FILE__, __LINE__);
    printf("Compilation time : %s ", __TIME__);
    
    return EXIT_SUCCESS;
}
