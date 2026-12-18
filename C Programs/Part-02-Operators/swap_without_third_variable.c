/*
Write a C program to swap two numbers using a third variable.
*/

int main(){
	int a,b;   //Declare Variables
	printf("Enter Two Numbers:\n");   //Take Inputs
	scanf("%d %d",&a,&b);   //Store in variables
	
	printf("Original a = %d\n",a);
	printf("original b = %d\n",b);
	//Swapping
	a = a+b;
	b = a-b;
	a = a-b;
	
	printf("Swapped a = %d\n",a);   //Swapped values
	printf("Swapped b = %d\n",b);
	
	return 0;
}