#include<stdio.h>
#include<string.h>

int main(char * str){
	char *p1 = str, * p2 = str + strlen(str) -1;
	*p1 = getchar();
	*p2 = getchar();
	
	while (p1 < p2) {
		return 0;
	}
	return 1;
}
