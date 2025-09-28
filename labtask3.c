#include <stdio.h> 
int main () {
	float a;
	float b;
	float c ;
	printf("Enter a , b , c from the formula ax^2 + bx + c = 0\n");
	printf("Enter value for a: ");
	scanf("%f", &a);
	printf("Enter value for b: ");
	scanf("%f", &b);
	printf("Enter value for c: ");
	scanf("%f", &c);
	float formula = (b*b) - (4*a *c);
	if (formula > 0) {
		printf("Two real roots");
	}
	else if (formula < 0 ) {
		printf("Imaginary roots");
	}
	else {
		printf("real root");
	}
	return 0;
	
}
