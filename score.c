#include<stdio.h>

int main(){
	int score = 10;
	int *ptr = &score;
	printf("Address: %p \n", (void*)ptr);
	printf("Value: %i \n:", *ptr);
	return 0;

}
