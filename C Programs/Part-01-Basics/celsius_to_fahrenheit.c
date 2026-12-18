/*
Convert temperature from Celsius to Fahrenheit
*/

int main(){
	float tempC,tempF;   //Declare variable.
	
	printf("Enter temperature in Celsius:");   //Enter and store temp in Celsius
	scanf("%f", &tempC);
	
	tempF = (tempC * 1.8) + 32;   //Convert temp to fahrenheit
	
	printf("Temperature in Fahrenheit: %0.02f", tempF);   //print temp in Fahrenheit.
	return 0;
}