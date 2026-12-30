#include<stdio.h>
#define N 9

int main(){
	printf("In order: \n");
	int arr[N] = {34,56,54,32,67,89,90,32,21};
	int i;
	for(i=0;i<N;i++){	// is i less than N(9)?
		printf("Index: %d -- Value: %d \n", i, arr[i]);
	}
	printf("In REVERSE order: \n");
	for(i=N-1;i>=0;i--){		// Subtracting one, since N[9] and arr[9]{0-8}
		printf("Index: %d -- Value: %d \n", i, arr[i]);
	}

}
