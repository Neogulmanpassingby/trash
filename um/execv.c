#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(){
	char* args[] = {"ls", "/", NULL};
	if (fork() == 0)
		execv("/usr/bin/ls", args);
	wait(NULL);
	return 0;
}
