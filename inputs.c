#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

int main(){
	printf("Reading and repeating char from input \n");
	int c = -1;
	printf("Verifiying if (getchar() != EOF) is True or False: \n");
	bool t = (getchar() != EOF);
	printf("It is : %ld \n", t);
	printf("The size of EOF: %d \n", EOF);
/*
	printf("You may begin typing, CTRL-D or CTRL-C to quit. \n");
	if(EOF<1){
		int r;
		while((r=getchar()) != EOF){
			putchar(r);
		}
	}
	else
		printf("That is all for now");
		exit(0);
*/
}
