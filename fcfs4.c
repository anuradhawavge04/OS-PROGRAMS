#include<stdio.h>
int main(){
int n,i,j;
printf("Enter number of processes:");
scanf("%d",&n);

int at[n],bt[n],wt[n],tat[n];
int ct[n];
int temp;

for(i=0;i<n;i++)
{
printf("Enter arrival time for process %d:",i+1);
scanf("%d",&at[i]);
printf("Enter burst time for process %d:",i+1);
scanf("%d",&bt[i]);
}


for(i=0;i<n;i++)
{
for(j=0;j<n-i-1;j++)
{
if(at[j]>at[j+1])
{
temp=at[j];
at[j]=at[j+1];
at[j+1]=temp;

temp=bt[j];
bt[j]=bt[j+1];
bt[j+1]=temp;
}
}
}
int current_time=0;
for(i=0;i<n;i++)
{
if(at[i]>current_time)
current_time=at[i];
current_time+=bt[i];
ct[i]=current_time;
}


int total_wt=0,total_tat=0;
for(i=0;i<n;i++)
{
tat[i]=ct[i]-at[i];
wt[i]=tat[i]-bt[i];
total_wt+=wt[i];
total_tat+=tat[i];
}


printf("\nProcess\tArrival Time\tBurst Time\tWaiting time\t Turnaround Time\n");
for(i=0;i<n;i++)
{
printf("%d\t\t%d\t\t%d\t\t%d\t\t%d\n",i+1,at[i],bt[i],`wt[i],tat[i]);
}
printf("\nAverage waiting time=%.2f\n",(float)total_wt/n);
printf("Average turnaround time=%.2f\n",(float)total_tat/n);
return 0;
}
