#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int find_substring(char str[], char sub[])
{
    char *psub = strstr(str, sub);
    return psub ? psub - str : -1;
}

void print_substring(char str[], char sub[], int index)
{   
    printf("Finding a sub string : \n");
    printf("%s\n", str);
    if(index >= 0)
    {
        for(int i = 0; i < index + strlen(sub); i++)
        {
            printf("%c", i < index ? ' ': '_');
        }

    }
}

int tokenize_string( char str[], const char delimiters[], int tok_max_len, char tokens[][tok_max_len])
{   int i;
    char *ptok = str;
    for(i = 0; ptok ; i++)
    {
        ptok = strtok(i == 0? ptok : NULL , delimiters);
        strncpy(tokens[i], ptok, ptok ? tok_max_len : 0);

    }

    return i;
}

void print_tokens(int n_tokens, int tok_max_len, char token[][tok_max_len], char str[], const char delimiters[])
{
    printf("\n\n Tokenization with delimiters \" %s \" ", delimiters);
    printf("%s\n", str);

    for(int i = 0; n_tokens; i++)
    {
        printf("[%d] %s\n", i, token[i]);
    }

}

void main()
{
    char str[] = "This is a sample-string";
    char substring[] = "sample";
    int index = find_substring(str, substring);
    print_substring(str, substring, index);

    //I was not able to make the tokenization project work.

    // int tok_max_len = sizeof(str);
    // char tokens[tok_max_len][tok_max_len];
    // int n_tokens = tokenize_string(str, " ,.-", tok_max_len, tokens);
}