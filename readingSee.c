#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

void clear_input(void){
	int c;
	while ((c = getchar()) != '\n' && c != EOF) {
	}
}

int info(){

	char name[32];
	int age;
	double phoneNumber;
	int employeeNumber;
	bool management;
	bool y = true;
	bool n = false;

	printf("++++++++++++++ \n");
	printf("First Name: \n");
	scanf("%s", &name);

	printf("Date of Birth (ex. 01011990 \n");
	scanf("%d", &age);

	printf("Phone Number (ex. 5055551234 \n");
	scanf("%d", phoneNumber);

	printf("Badge Number (ex. 0123 \n");
	scanf("%d", &employeeNumber);

	printf("Are you apart of management? y/n \n");
	scanf("%b","%b","%b", &management, y, n);

	if(management == y){
		printf("Sup Dawg \n");
	}
	else if(management == n) {
		printf("Be Gone Peasant \n");
		exit(0);
	}
	else {
		printf("testing... ");
		exit(0);
	}
}


int main(){
	bool y;
	bool answer;

	printf("Shall we begin? y/n : ");
	scanf("%b", &answer);
	if(answer == y){
		clear_input();
		info();
	}
	else {
		return 0;
	}
}
