#include <stdio.h>
#include <stdlib.h>
#include <sys/wait.h>
#include <unistd.h>

int main(){
	char* args[] = {"ls", "/", NULL};
	if (fork() == 0)
		execvp(args[0], args);
	wait(NULL);
	return 0;
}	
