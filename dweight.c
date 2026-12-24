#include<stdio.h>
#include<math.h>

void clearS(void){
	int c;
	while ((c = getchar()) != '\n' && c != EOF) {
	}
}


int main(){

	int height, length, width, volume, weight;

	printf("Box Dimensions: \n");
	printf("Enter the length: \n");
	scanf("%d", &height);
	clearS();

	printf("Enter the height: \n");
	scanf("%d", &length);
	clearS();

	printf("Enter the Width \n");
	scanf("%d", &width);
	clearS();

/* Dimensions */
	printf("Dimensions: %dx%dx%d \n", height, length, width);

/* Volume */
	volume = height * length * width;
	printf("Volume (cubic inches): %d\xC2\xB3 \n", volume);

/* Weight */
	weight = (volume + 165) / 166;
	if(weight <= 1){
		printf("Dimensional Weight: %d lb \n", weight);
	}

	else {
		printf("Dimensional Weight: %d lbs \n", weight);
	}
return 0;

}
