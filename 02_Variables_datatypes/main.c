#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>


int main()
{
    unsigned students = 25U;
    unsigned long long worldPopulation = 812345098ULL;

    printf("%12u | Student in the class \n", students);
    printf("%12llu | World population now \n", worldPopulation);

    uint8_t count =  UINT8_MAX;
    printf("%d", sizeof(worldPopulation));

    count = count + 1;
    printf("%12u | Count of something + 1 (OVERFLOW)\n", count);

    printf("%12d | INT32_MIN \n", INT32_MIN);
    printf("%12d | INT32_MAX\n", INT32_MAX);
    printf("%12u | UNIT32_MAX\n", UINT32_MAX);

    //Binary, Octal and Hexidecimal literals

    uint8_t binary = 0b1110101;
    uint16_t hexa = 0xF3;
    uint16_t octal = 023;

    printf("Binary literal %b \n", binary); //Only works for C 23 standard
    printf("Hexadecimal literal %x \n", hexa);
    printf("Octal literal %o \n", octal);


    // ------------------------------------------ Decimals ------------------------------------

    double decimalDigit = 1.298377390;
    double earthians = 8.12E9;
    double plank_constant = 6.626E-34;


    printf("%12.1f | 1 decimal digit \n", decimalDigit);
    printf("%12.3f | decimal digits\n", decimalDigit);
    printf("%12.1f | World population decimal 1 digit precision\n", worldPopulation);
    printf("%12.1e | world population, scientific, 1 digit of precision\n", worldPopulation);
    printf("%12.3E | worldPopulation, scientific , 3 digit of precision \n", worldPopulation);
    printf("%12.1e | planck constant scientific notation 1 digit precision \n", plank_constant);
    printf("%12.3e | planck constant scientific notation 3 digit precision \n",plank_constant );

    // ------------------------------------------------- Chars --------------------------------------------------------

    char c = 'A';

    printf("char c: %d \n", c);
    printf("char c: %c \n", c);

    c = 66;
    printf("char c : %c \n", c);

    //Acquire user input
    printf("Input a character: ");
    c = getchar();
    printf("You entered: %c\n", c);

// ----------------------------------------------- Boolean ----------------------------

bool isSingle = true;
bool isDumb = false;

printf("isSingle (true) : %d\n", isSingle);
printf("isDumb (false) : %d\n", isDumb);

// --------------------------------------------------Enum------------------------------

enum sex { MALE, //0 by default
         FEMALE, // 1 by default
         UNDEFINED//2 by default
        };

enum sex firstBorn = MALE;
enum sex second = FEMALE;

printf("Sex of the others : %d", firstBorn);

enum months {
    JANUARY  = 1,
    FEBRUARY, //2
    MARCH, // 3
    APRIL, //4
    MAY,
    JUIN,
    JUL,
    AUGUSTE,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};

enum months favmonth = DECEMBER;

printf("Bro fav month number %d ", favmonth);

// ----------------------------------------------- Typedef ------------------------------------
typedef unsigned char byte;
typedef enum {
    BLACK,
    WHITE,
    YELLOW,
} Race;

Race country_race = BLACK;
byte age = 10;

return EXIT_SUCCESS;
}
