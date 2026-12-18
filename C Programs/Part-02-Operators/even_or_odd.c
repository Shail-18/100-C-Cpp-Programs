/*
Write a C program to check whether a number is even or odd using the modulus operator.
*/

#include<stdio.h>

int main(){
	int num;
	printf("Enter the number :");
	scanf("%d", &num);
	
	if(num % 2 == 0){                      // Check even or odd
		printf("%d is even.",num);
	}else{
		printf("%d is odd.",num);
	}
	
	return 0;
}