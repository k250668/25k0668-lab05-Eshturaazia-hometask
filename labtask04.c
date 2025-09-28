#include <stdio.h> 
int main() {
	char correctusername[50] = "Esha";
	int correctpassword = 12345;
	char username [50];
	int password;
	printf("Enter your username: ");
	scanf(" %s", username);
	if ( strcmp(username, correctusername)==0 ) {
		printf("Enter the password: ");
		scanf("%d", &password);
		if ( password == correctpassword ) {
			printf("Successfully logged in!");
		}
		else {
			printf("Wrong password!");
		}
	}
	else {
		printf("Wrong username!");
	}
	return 0;
}
