#include <stdio.h> 
int main () {
	int hasprerequisite;
	int iscoursefull;
	printf("Have you completed the required prerequisite (1 = yes / 0 = No): ");
	scanf("%d", &hasprerequisite);
		printf("Is the course full? ( 1= yes / 0 = no) : ");
		scanf("%d", &iscoursefull);
	if (hasprerequisite == 1) {
		if (iscoursefull == 0) {
			printf("Enrolled successfully!!");
		}
		else {
			printf("Cant enroll course is full");
		}
	}
	else if (hasprerequisite == 0 && iscoursefull == 1) {
		printf("Cant enroll : prerequisite missing and course is full");
	}
	else {
		printf("Cant enroll prerequisite missing");
	}
	
	return 0;
}

