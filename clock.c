//program to find the execution time taken for execution of a given set of instruction(use clock function).+


#include<stdio.h>
#include<time.h>
int main()
{
clock_t start,end;
double cpu_time_used;

start=clock();
long long sum=0;
for(long long i=0;i<=1000000;i++){
sum+=i;
}

end=clock();
cpu_time_used=((double)(end-start));

printf("Sum=%lld\n",sum);
printf("Execution time :%f seconds\n",cpu_time_used);
return 0;
}
