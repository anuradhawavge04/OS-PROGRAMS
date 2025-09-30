#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/types.h>
int main(){
pid_t pid;
pid=fork();
if(pid<0){
perror("Fork failed");
exit(1);
}
else if(pid==0){
printf("Child process: executing ls command using execl\n");
execl("bin/ls","ls","-l",NULL);

perror("execl failed");
exit(1);
}

else{
printf("Parent process is going to sleep...\n");
sleep(10);
printf("Parent process woke up after sleep..");
}
return 0;
}
    
