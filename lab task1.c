#include <stdio.h> 
int main () {
	int age;
	float ticket = 75; 
	float discount = 0.5;
	printf("Pls enter your age: ");
	scanf("%d", &age);
	if ( age<5){
		ticket = 0;
		printf("KIDS GO FOR FREE!\n");
	}
    else if( age > 65 ){
    	ticket = ticket * discount; 
    	printf("Seniors get a discount! \n");
}
else {
	printf("Standard price \n");
}
        printf("Ticket price $ : %.2f", ticket);
        return 0;
}
