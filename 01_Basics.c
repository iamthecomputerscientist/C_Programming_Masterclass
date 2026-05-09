#include <stdio.h>
#include <stdlib.h>

int main(void){
	printf("Hello World !\n");
	printf("I am a iamthecomputerscientist!\n");
	
	printf("To day we are creating a program that convert a decimal to hexadecimal");
	
	printf("\n Enter a number : \n");
	
	int the_number; //Variable declaration
	scanf("%d\n", &the_number); //Getting user inputs
	
	printf("The number in decimal is %9d and its hexadecimal %9x", the_number, the_number);

	//%9d placeholder for 9 chars 
	return 0;
}