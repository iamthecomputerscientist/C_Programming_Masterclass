#include <string.h>
#include <stdio.h>
#include <stdlib.h>

int find_all_occurrence(char str[], char c, int indexes[]){

    int found = 0;
    char *pstr = str;
    do{
        pstr = strchr(pstr, c);
        if(pstr)
        {
            indexes[found++] = pstr - str;
            pstr++;
        }

    }while(pstr);

    return found;
}

void print_occurrences(char str[], int occurrences_indexes[], int found)
{
    char pattern[strlen(str) + 1];
    memset(pattern, ' ', sizeof(pattern));
    for(int i = 0; i < found; i++){
        pattern[occurrences_indexes[i]] = '^';
    }
    pattern[sizeof(pattern) - 1] = '\0';
    printf("%s\n", str);
    printf("%s\n", pattern);
}

int main(){

    //Strlen
    char my_string[] = "In the realm of C programming";
    printf("The string length is : %d\n", strlen(my_string));
    //Strcpy and Strncpy
    char another_string[] = "Programming is funny";
    printf("Before copy \"%s\"\n", my_string);
    printf("After copy: \" %s \" \n", strcpy(my_string, another_string));
    
    char another_long_string[] =  "This is a dummy very very long str ...";
    printf("Before copy \"%s\" \n", my_string);
    printf("After copy \"%s\"\n", strncpy(my_string, "Hello", sizeof(my_string)));// This copying is safe
    strncpy(my_string, another_long_string, sizeof(my_string));// This copying is unsafe no null char
    my_string[sizeof(my_string) - 1] = '\0';
    printf("After copy: \"%s\"\n", my_string);

    //strcmp and strncmp
    char str_1[] = "abc";
    char str_2[] = "abcz";
    printf("strcmp %s, %s: %d\n", str_1, str_2, strcmp(str_1, str_2)); // Return -1 since \0 < z
    printf("strncmp %s, %s: %d\n", str_1, str_2, strncmp(str_1, str_2, 3));//Return 0 since first three are identical

    char str[] = "This is a sample string";
    int occurrences_indexes[sizeof(str)];
    int found = find_all_occurrence(str, 's', occurrences_indexes);
    print_occurrences(str, occurrences_indexes, found); 

}