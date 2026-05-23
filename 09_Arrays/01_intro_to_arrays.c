#include <stdio.h>
#include <stdlib.h>

int main()
{
    float my_array[10]; // An array of 10 floats

    for(int i = 0; i< 10; i++){
        my_array[i] = i;
    }

    for(int i = 0; i < 10; i++){
        printf("%f \n", my_array[i]); //Accessing values
    }

    char ages[10] = {10};
    char a = 20;

    printf("%c|\n", a);

    for(int i = 0; i < 10; i++)
    {
        printf("%c|\n", (int)ages[i]);
    }

    int salaries[] = {[9] = 10000, [100] = 1000 };
    int sum = 0;

    for(int i = 0; i < 101; i++){
        printf("%d\n", salaries[i]);
        sum += salaries[i];
    }

    printf("%d\n", sum);

     
    return EXIT_SUCCESS;
}
