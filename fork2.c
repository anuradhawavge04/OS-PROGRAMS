#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
#include<sys/wait.h>

int main()
{
pid_t p;
p=fork();

if(p>0){
printf("Parent process having pid:%d",getpid());
sleep(5);
}
else{
printf("I am child process having id:%d\n",getpid());
}
}
