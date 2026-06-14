#include <stdio.h>
#include <stdlib.h>

/**
 * === Move the Rook ===
 *  Print out the possition the rook can move in the chess game
 * 
 * Goals
 * ----Craete a function with these parameters as input
 *   -> The current position as a String (e.g "d5")
 *   -> An array of characters to store possible moves
 *   -> Store the correct position in the array separated by space
 *   -> Implement at least 2 version of the algorithm
 */

 void rook_poor(char current_position[], char output_buffer[])
 {
    const char cols[] = "abcdefgh";
    const char rows[] = "12345678";

    char cur_col = current_position[0];
    char cur_row = current_position [1];
    char *dst = output_buffer;

    for(const char *p = cols; *p != '\0'; p++)
    {
        if(*p != cur_col)
        {
            *dst++ = *p;
            *dst++ = cur_row;
            *dst++ = ' ';
        }
    }

    for(const char *p = rows; *p != '\0'; p++)
    {
        if(*p != cur_col)
        {
            *dst++ = *p;
            *dst++ = cur_col;
            *dst++ = ' ';
        }
    }
 }

 void rook_good(char current_position[], char output_buffer[])
 {

    const char cols[] = "abcdefgh";
    const char rows[] = "12345678";

    char cur_col = current_position[0];
    char cur_row = current_position [1];
    char *dst = output_buffer;

    for(const char *c = cols, *r = rows; *c || *r; *c ? c++ : r++)
    {
        if(*c != cur_col && *r != cur_col)
        {
            *dst++ = *c ? *c :cur_col;
            *dst++ = *c ? cur_row : *r;
            *dst++ = ' ';
        }
    }
    *dst = '\0';
 }

 void print_buffer(const char pos[], const char buffer[])
 {
    printf("Current position %s\n ", pos);
    printf("You can move to %s\n\n", buffer);

 }

 int main(){

    char pos[] = "d5";
    char buffer[100];

    rook_good(pos, buffer);
    print_buffer(pos, buffer);

    rook_good(pos, buffer);
    print_buffer(pos, buffer);


    return EXIT_SUCCESS;
 }