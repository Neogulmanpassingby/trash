#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){
	switch (fork()){
		case -1:
			perror("fork");
			return 1;
		case 0:
			printf("Terminating Child, PID = %d\n", getpid());
			_exit(0);
		default:
			printf("Running Parent, PID = %d\n", getpid());
		while(1)
			;
		}
}
