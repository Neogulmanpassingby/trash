#include <signal.h>
#include <stdio.h>
#include <unistd.h>

int main() {
	int x = 0;
	pid_t pid;
	switch (pid = fork()) {
		case -1:
		 perror("fork");
		 return 1;
		case 0:
		 printf("Child has x = %d\n", x++);
		 break;
		default:
		 printf("Parent has x = %d\n", x--);
	}
	printf("Bye from process %d and group %d with x = %d\n", getpid(), getpgid(0), x);
}

