#include<stdio.h>
#include<unistd.h>
int main(){
	if(fork()==0){
		printf("child:PID=%d,PPID=%d\n",getpid(),getppid());
	}
	else{
		printf("parent:PID=%d,PPID=%d\n",getpid(),getppid())
	}
	return 0;
}
