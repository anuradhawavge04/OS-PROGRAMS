//Write a program that demonstrate the use of nice() system call .after a child process is started using fork(),assign higher //priority to the child using nice() system call.


#include<sys/types.h>
#include<stdio.h>
#include<unistd.h>
int main()
{
int pid,retnice;
pid=fork();
for(;;){
if(pid==0){
retnice=nice(-5);
printf("child gets higher cpu priority %d\n",retnice);
sleep(1);
}
else{
retnice=nice(4);
printf("parent gets lower cpu priority %d\n",retnice);
sleep(1);
}
}
}
