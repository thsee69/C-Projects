#include<stdio.h>

int main(){
	float fahr, celsius, upper, lower, step;

	lower = 0;
	upper = 300;
	step = 10;
	celsius = lower;
	printf("Celsius\tFahrenheit \n");
	while(celsius <= upper){
		fahr = (9.0 / 5.0) * celsius + 32;
		printf("%3.1f%20.0f\n", celsius, fahr);
		celsius = celsius + step;
	}

}
