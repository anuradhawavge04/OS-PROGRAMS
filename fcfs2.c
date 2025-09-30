#include<stdio.h>
int main()
{
int n,bt[30],wt[30],tat[30],avgwt=0,avgtat=0,i,j;
printf("Please enter the total number of processes(maximum 30):");
scanf("%d\n",&n);
printf("Enter the process Burst Time");
for(i=0;i<n;i++)
{
printf("P[%d]:",i+1);
scanf("%d",&bt[i]);
}

wt[0]=0;
for(i=1;i<n;i++)
{
wt[i]=0;
for(j=0;j<i;j++)
wt[i]+=bt[j];
}
printf("Process\t\tBurst Time\t Waiting Time\t Turnaround Time");
for(i=0;i<n;i++)
{
tat[i]=bt[i]+wt[i];
avgwt+=wt[i];
avgtat+=tat[i];
printf("\nP[%d]\t\t%d\t\t%d\t\t\t\t%d",i+1,bt[i],wt[i],tat[i]);
}
avgwt/=i;
avgtat/=i;
printf("\nAverage waiting time:%d",avgwt);
printf("\nAverage Turnaround Time:%d",avgtat);
return 0;
}

