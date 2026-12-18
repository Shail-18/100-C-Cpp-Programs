/*
Write a C program to input two numbers and perform addition, subtraction, multiplication, division and modulus.
*/

#include<stdio.h>

int main(){
	int a,b ;  // Declare Variables.
	
	printf("Enter Two Numbers:\n");   //Enter and store 2 numbers.
	scanf("%d %d",&a ,&b);
	
	printf("Addition of Number %d and %d is: %d \n", a, b, a+b);
	printf("Subtraction of Number %d and %d is: %d \n", a, b, a-b);
	printf("Multiplication of Number %d and %d is: %d \n", a, b, a*b);
	printf("Division of Number %d and %d is: %d \n", a, b, a/b);
	printf("Modulus of Number %d and %d is: %d \n", a, b, a%b);
	return 0;
}