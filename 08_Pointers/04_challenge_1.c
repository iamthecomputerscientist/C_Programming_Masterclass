#include<stdio.h>
#include<stdlib.h>
void changer(int *const a, int *const b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
     
    int a = 20, b = 12;


    printf(" A = %d and B = %d \n", a, b);

    changer(&a,&b);
    printf(" A = %d and B = %d \n", a, b);

    changer(&b, &a);
    printf(" A = %d and B = %d \n", a, b);

}