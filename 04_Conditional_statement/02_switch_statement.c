#include <stdio.h>
#include <stdlib.h>


int main(){

    char operator;
    double operand_a, operand_b, result;

    printf("Enter the operator \n");
    scanf("%c", &operator);
    printf("Enter first operand: \n");
    scanf("%lf", &operand_a);
    printf("Enter second operand: \n");
    scanf("%lf", &operand_b);

    switch (operator)
    {
    case '+':
        result = operand_a + operand_b;
        printf ( " %lf %c %lf = %lf ", operand_a, operator, operand_b, result);
        break;
    case '-':
        result = operand_a - operand_b;
        printf(" %lf %c %lf = %lf ", operand_a, operator, operand_b, result);
        break;
    case '*':
        result = operand_a * operand_b;
        printf(" %lf %c %lf = %lf ", operand_a, operator, operand_b, result);
        break;
    case '/':
        result = operand_a / operand_b;
        printf(" %lf %c %lf = %lf ", operand_a, operator, operand_b, result);
        break;

    default:
        printf("The operators is not valid");
        break;
    }

}