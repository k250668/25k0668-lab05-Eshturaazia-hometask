
	#include <stdio.h>

int main() {
    int permissions;

    printf("Permissions (1: Read / 2: Write / 4: Excute) \n");
    printf("Enter permissions value (0-7): ");
    scanf("%d", &permissions);
    if (permissions & 4) {
    	printf("Access granted : Full control");
	}
	else {
		if ((permissions & 1) && (permissions &2)){
			printf("Access granted: Read and write");
		}
		else if (permissions & 1) {
			printf("Access granted: Read only");
		}
		else {
			printf("Access denied");
		}
	}
return 0;
}
