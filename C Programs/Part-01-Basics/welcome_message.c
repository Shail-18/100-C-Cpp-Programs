
/*
Input your name and display a welcome message
*/


#include<stdio.h>

int main(){
	
	char name[50];  //Declare Variable.
	printf("Enter Your Name :");   //Input Name.
	scanf("%s",&name);   //Store Name.
	printf("Welcome %s", name);   //Print Welcome Message
	return 0;
	
}