#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	if (fork() == 0)
		execl("/usr/bin/ls", "ls", "/", 0);
	wait(NULL);
	printf("completed\n");
	return 0;
}
