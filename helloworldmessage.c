#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
#include<sys/wait.h>
int main()
{
pid_t p;
printf("\n before fork\n");
p=fork();
if(p==0){
printf("\n Hello World");
printf("\n i am child having id:%d\n",getpid());
printf("\n My parents id is:%d\n",getpid());
}
else{
printf("\n Hi");
printf("\n My child id is %d\n",p);
printf("\n I am parent having id %d\n",getpid());
}
}
