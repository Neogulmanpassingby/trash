#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void cleanup(void){
	printf("cleaning up\n");
}

int main(){
	atexit(cleanup);
	fork();
	exit(0);
}
