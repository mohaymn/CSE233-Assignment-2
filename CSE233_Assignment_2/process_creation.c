
#include <stdio.h>
#include <unistd.h>
int main() {
	pid_t pid = fork();
	if (pid == 0){
		printf("this the child process. PID:%d\n",getpid());
	}else if (pid > 0){
		printf("this is the parent preocess. PID:%d\n",getpid());
	}else{
		printf("fork failed!\n");
	}
	return 0 ;
}

