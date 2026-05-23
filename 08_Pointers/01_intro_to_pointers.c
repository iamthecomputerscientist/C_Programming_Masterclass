#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main()
{
    char a = 'A';
    char *ptr = &a;
    printf("%c %c %u \n", a, *ptr, (uint64_t)ptr);

    char b = 'B';
    ptr = &b;
    printf("%c %c %llu \n", b, *ptr, (uint64_t)ptr);

    (*ptr)++;
    printf("%c %c %llu \n", b, *ptr, (uint64_t)ptr);

    unsigned x = 'A';
    ptr = (char *)&x;
    printf("%u, %c, %llu\n", x, *ptr, (uint64_t)&x);



    return EXIT_SUCCESS;
}
