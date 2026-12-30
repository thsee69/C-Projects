#include<stdio.h>
#define N 1	// Macro use reduces the number of future changes needed within the program.

int main(){
	int i;
	int a[N];
	for(i=0;i<N;i++){
		printf("Enter index %d: ", i);
		scanf("%d", &a[i]);
	}
	printf("Total in array: %d\n", i);
	for(i=0;i<N;i++){
		printf("Array Index: %d\t Value: %d\n",i, a[i]);
	}
	return 0;
}


/*
	+++ Initialization Methods +++


+ Method 1:
	arr[3] = {1,2,3};
+ Method 2:
	arr[] = {1,2,3,4,5,6};
+ Method 3:
	int arr[3];
	arr[0] = 1;
	arr[1] = 2;
	arr[3] = 3;
+ Method 4:	*** values taken from user input ***
	int arr[5];
	for(i=0; i<5; i++){
		scanf("%d", &arr[i]);
	}

+

	+++ Designated Initalization ++
	+ initalizing an index by explicit choice, the unacknowledged indexs will default to 0.

	arr[5] = {[0] = 1, [1] = 2, [4] = 5};

	+ arrays start at position 0, DO NOT assign a value to index 4 if arr[4]!!
	+ the compiler will deduce the length of the array from the largest designator;
		arr[] {[0] = 1, [4] = 5, [70] = 69}; >> array index = 69

*/


