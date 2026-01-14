#include <stdio.h>
#include <stdlib.h>
#include <sys/wait.h>
#include <unistd.h>

int main() {
	int child_status;

	switch (fork()){
		case -1:
			perror("fork");
			return 1;
		case 0:
			printf("HC: hello from child\n");
			break;
		default:
			printf("HP: hello from parent\n");
			wait(&child_status);
			printf("CT: child has terminated\n");
			break;
		}
		printf("Bye\n");
		exit(EXIT_SUCCESS);
}

