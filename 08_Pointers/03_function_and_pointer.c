#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>


int accumulate(int *const accumulator, int value) //Passing by reference
{
    if(value > 0){
        *accumulator += value;
        return 0;
    }else{
        return -1;
    }
}

void accumulateWrapper(int *const accumulator, int value){
    if(accumulate(accumulator, value)){
        printf("Warning! Value = %d \n", value);
    }
}
void printStudent(int students){
    printf("Student = %d\n", students);
}


int sum(int a, int b){
    return a + b;
}
void main(){

    int girls = 1000, boys = 9;
    int students = sum(girls, boys);
    printStudent(students);

    int class_1 = 28, class_2 =19, class_3 = -1;
    int accumulator = 0;

    accumulateWrapper(&accumulator, class_1);
    accumulateWrapper(&accumulator, class_2);
    accumulateWrapper(&accumulator, class_3);

}