#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
int n,i,Time=0;
int at[10],bt1[10],bt2[10],ct[10],tat[10],wt[10];
float avgTAT=0;

srand(time(NULL));
printf("Enter number of processes:");
scanf("%d",&n);

for(i=0;i<n;i++){
printf("Enter arrival time of p%d:",i+1);
scanf("%d",&at[i]);
printf("Enter first cpu burst of p%d:",i+1);
scanf("%d",&bt1[i]);
bt2[i]=(rand()%5)+1;
}

printf("\n Gantt Chart:\n");

for(i=0;i<n;i++){
if(Time<at[i]) 
Time=at[i];
Time+=bt1[i];
printf("P%d |",i+1);
Time+=1;
Time+=bt2[i];
printf("P%d |",i+1);
ct[i]=Time;
tat[i]=ct[i]-at[i];
wt[i]=tat[i]-bt1[i];
avgTAT+=tat[i];
}

printf("\n\n Process\t AT\t BT1\t BT2\t CT\t TAT\t WT\n");

for(i=0;i<n;i++){
printf("P%d\t %d\t %d\t %d\t %d\t %d\n",i+1,at[i],bt1[i],bt2[i],ct[i],tat[i],wt[i]);
}

printf("\n Average turaround time=%.2f\n",avgTAT/n);
return 0;
}
