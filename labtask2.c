#include <stdio.h> 
int main () {
	int power; 
	char light; 
	printf("Pls enter if power is on (1=on / 0 = off) : ");
	scanf("%d", &power);
	
	if (power == 1) {
		printf("Please enter color of traffic light (R/G/Y) : ");
       	scanf(" %c", &light);
		 if(light == 'r' || light == 'R'){
			printf("Stop!");
		}
		else if ( light == 'G' || light == 'g') {
			printf("GO!");
		}
		else if (light == 'y' || light == 'Y') {
			printf("Caution!");
		}
	}
	if (power == 0) {
		printf( "SIGNAL OFF!");
	}
	return 0;

}
