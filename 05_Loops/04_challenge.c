#include <stdio.h>
#include <stdlib.h>


int main(){

    int a,b,c;

    printf("Please enter the peroid of the first planet : \n");
    scanf("%d", &a);
    printf("Please enter the period of the second planet: \n");
    scanf("%d", &b);
    printf("Please enter the period of the third planet : \n");
    scanf("%d", &c);

    int max;

    max = a > b ? a : b;
    max = c > max ? c : max;

    int lcm = -1;
    const int MAX_ITER = 10000;

    for(int i; i < MAX_ITER; i++){
        int mul = max * i;
        if(mul % a == 0 && mul % b == 0 && mul % c == 0){
            lcm = mul;
            break;
        }
    }

    if(lcm == -1){
        printf("Exceeeded the maximum number of iterations \n");
    }else{
        printf("Orbits a, b and c align every %d days \n", lcm);
        printf("First planet complete in %d \n", lcm/a);
        printf("Second planet complete in %d \n", lcm/a);
        printf("Third planet complete in %d \n", lcm/a);
    }





}