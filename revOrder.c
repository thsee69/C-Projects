#include<stdio.h>
#define N 9

int main(){
//	printf("enter number of arrays you wish to create: ");
	int arr[N] = {34,56,54,32,67,89,90,32,21};
	int i;
	for(i=0;i<N;i++){	// is i less than N(9)?
		printf("Index: %d -- Value: %d \n", i, arr[i]);
	}
}
