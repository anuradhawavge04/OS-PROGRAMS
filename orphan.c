#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
int main()
{
pid_t p;
p=fork();
if(p==0)
{
sleep(5);//child process go to sleep and in main parent process will be terminated
printf("I am child having pid:%d\n",getpid());
printf("I am parent having pid:%d\n",getpid());
}
else{
printf("I am parent having pid:%d\n",getpid());
printf("My child is:%d\n",p);
}
}
