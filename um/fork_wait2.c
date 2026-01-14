#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>
#define N 10

int main() {
	pid_t pid[N];
	int i, child_status;
	for (i = 0; i < N; i++)
		if ((pid[i] = fork()) == 0){
			sleep(10 - i);
			_exit(100 + i);
		}
	for (i = 0; i < N; i++){
		pid_t wpid = wait(&child_status);
		if (WIFEXITED(child_status))
			printf("Child %d terminated with exit status %d\n", wpid, WEXITSTATUS(child_status));
		else
			printf("Child %d terminate abnormally\n", wpid);
	}
	return 0;
	}
