/*
Calculate the area and perimeter of a rectangle.
*/

#include<stdio.h>

int main(){
	
	float l,w; //Declare Variables.
	printf("Enter the Length:");   //Enter and store length and width.
	scanf("%f",&l);
	printf("Enter the Width:");
	scanf("%f",&w);
	
	printf("The Area of the Reactangle: %0.02f", l*w); //Print the Area of the reactangle.
	
	return 0;
	
}