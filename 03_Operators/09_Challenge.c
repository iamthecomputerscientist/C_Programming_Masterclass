#include <stdio.h>
#include <stdlib.h>

int main() {

    printf("");

    unsigned int data = 0xABCD;

    unsigned N = 4;
    unsigned M = 7;
    unsigned result = (data >> N) & 0b1111;
    printf("data ---------- > 0x%04x \n", data);
    printf("data -----------> 0x%04x \n", result);







    return EXIT_SUCCESS;
}