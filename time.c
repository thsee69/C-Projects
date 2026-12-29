#include<stdio.h>
#include<time.h>
int main(){
	time_t biggest = 2147483647;
	time_t lowest = -2147483647;
	printf("biggest = %s \n", asctime(gmtime(&biggest)));
	printf("biggest = %s \n", asctime(gmtime(&lowest)));
	return 0;
}
