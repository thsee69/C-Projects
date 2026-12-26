#include<stdio.h>

int main(){

	int fahr;
	printf("An easier way to convert & list Fahrenheit -> Celsius \n");
	printf("Fahrenheit\tCelsius\n");
	for (fahr = 0; fahr <= 300; fahr = fahr + 10)
		printf("%3d%20.1f\n", fahr, (5.0/9.0) * (fahr - 32));
}
