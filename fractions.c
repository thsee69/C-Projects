#include<stdio.h>

int main(){
	int num1, num2, den1, den2, total, calc;

	printf("Please enter the first fraction, like so, , 1/2 \n");
	scanf("%d/%d", &num1, &den1);
	scanf("%d/%d", &num2, &den2);
	calc = num1 * den2 + num2 * den1;
	total = den1 * den2;
	printf("total = %d/%d", calc, total);

}
