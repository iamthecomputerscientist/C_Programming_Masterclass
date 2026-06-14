#include <stdio.h>
#include <stdlib.h>
#include <string.h>


char *get_line_alloc(int *plan)
{
    if(!plan)
    {
        // The user does not care about the length

        plan = malloc(sizeof(*plan));

        if(plan)
        {
            // Cannot allocate memory 

            return NULL;
        }
    }

    *plan = 0;
    char *line = NULL;
    int buffer_size = 0, input;
    const int alloc_block_size = 5;

    while(true){
        input = getchar();
        if(buffer_size <= *plan)
        {
            buffer_size += alloc_block_size;
            char *realloc_line = (char *)(realloc(line, buffer_size));

            if(!realloc_line)
            {
                free(line);
                return NULL;
            }
            line = realloc_line;
        }

        if(input != '\n' && input != EOF)
        {
            line[(*plan)++] = (char) input;
        }else{
            break;
        }


    }


        line[*plan] = '\0';
        return line;

}

int main()
{

    char *line = NULL;
    int len;

    do{
        printf("Enter a line (END to quit): \n");
        free(line);
        line = get_line_alloc(&len);

        if(line){
            printf("%s (len=%d)\n", line, len);
        }else{
            printf("Cannot allocate memory\n");
        }
    }while (line != NULL && strcmp(line, "END"));
    
    
    return EXIT_SUCCESS;
}
