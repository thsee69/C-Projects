#include<stdio.h>


int power(int a, int b);

int main()
{
	
	int i, n1, n2;
	printf("Enter Number One: \n");
	scanf("%d", &n1);
	printf("Enter Number Two: \n");
	scanf("%d", &n2);
	for(i=0;i<25;++i){
		printf("%d %d %d \n",i, power(n1,i), power(n2,i));
	}
	return 0;
}

int power(int base, int n)
{
	int i, x;
	x = 1;
	for(i=1;i<=n;++i){
		x = x * base;
	}
	return x;
}

