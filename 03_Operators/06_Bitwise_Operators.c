#include <stdio.h>
#include <stdlib.h>
#include<stdint.h>


int main(){

    uint8_t a = 0;
    uint8_t b = 1;

    printf(" a | b |  a & b | a | b | a ^ b | ~ a | b >> 2 | b << 2| \n");
    printf(" %d | %d |  %5d | %5d | %5d | %3d | %4d | %4d | \n",a, b ,a&b, a|b, a^b, ~a, b>>2, b<<2);
    a = 1;
    b = 0;
    printf(" %d | %d |  %5d | %5d | %5d | %3d | %4d | %4d | \n",a, b ,a&b, a|b, a^b, ~a, b>>2, b<<2);
    a = 0;
    b = 0;
    printf(" %d | %d |  %5d | %5d | %5d | %3d | %4d | %4d | \n",a, b ,a&b, a|b, a^b, ~a, b>>2, b<<2);
    a = 1;
    b = 1;
    printf(" %d | %d |  %5d | %5d | %5d | %3d | %4d | %4d | \n",a, b ,a&b, a|b, a^b, ~a, b>>2, b<<2);

    return EXIT_SUCCESS;

}