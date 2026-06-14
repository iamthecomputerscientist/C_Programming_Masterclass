#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <stdint.h>

typedef struct BleHeader
{
    uint16_t pdu_type : 4; //Bit fields
    uint16_t rfu_1 : 2;
    uint16_t txt_add : 1;
    uint16_t rx_add: 1;
    uint16_t length: 6;
    uint16_t rfu: 2;
 
}BleHeader;



struct Guy
{

    char *name;
    bool active;
    int dimensions;
    double pos[3];
};

typedef struct Country
{
    char *capital;
    uint64_t population;
    bool is_developed;
} Country;

void print_bits(uint8_t *data, int size)
{
    for(int i = 0; i < size; i++)
    {
        uint8_t byte = data[i];
        for(int j=0; j < 8;j++)
        {
            printf("%d",(byte >> j)&1);
        }
    }
    printf("\n");
}

int main()
{
    //Declaring a structure

    struct Guy jim;
    jim.name = "Jim Carter";
    jim.active = false;
    jim.dimensions = 3;

    printf("Hi i am %s i am in %d dimensions \n", jim.name, jim.dimensions);

    //Direct declaration and initialization  of a struct variable
    Country cmr = {
        "Yaounde",
        10000000,
        false
    };

    //Explicit initialization
    Country ngr = {
        .capital = "Abuja",
        .is_developed = false,
        .population = 10000000,
    };

    BleHeader header = {

        .pdu_type = 3,
        .txt_add = 1,
        .length = 7
    };

    print_bits((uint8_t*)(&header), sizeof(header));


    
    return EXIT_SUCCESS;
}
