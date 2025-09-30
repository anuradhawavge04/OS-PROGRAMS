#include<stdio.h>
#include<stdlib.h>
int main(){
int n;
printf("Enter number of processes:");
scanf("%d",&n);

int at[20],bt[20],pr[20],ct[20],tat[20],wt[20],done[20]={0};
int i,time=0,completed=0;
float avgTAT=0,avgWT=0;

for(i=0;i<n;i++){
printf("Enter arrival time,Burst Time & Priority for P%d:",i+1);
scanf("%d%d%d",&at[i],&bt[i],&pr[i]);
}

printf("\n Gantt Chart:\n");
while(completed<n){
int idx=-1,bestpr=99999;
for(i=0;i<n;i++){
if(!done[i]&&at[i]<=time && pr[i]<bestpr){
bestpr=pr[i];
idx=i;
}
}


if(idx==-1){
time++;
}

else{
printf("|P%d(%d-%d)",idx+1,time,time+bt[idx]);
time+=bt[idx];
time+=2;
int next_burst=rand()%10+1;

ct[idx]=time+next_burst;
tat[idx]=ct[idx]-at[idx];
wt[idx]=tat[idx]-bt[idx];

avgTAT +=tat[idx];
avgWT +=wt[idx];
done[idx]=1;
completed++;
time+=next_burst;
}
}

printf("|\n");
printf("\nProcess\t AT\t BT\t PR\t CT\t TAT\t WT\n");
for(i=0;i<n;i++){
printf("P%d\t %d\t %d\t %d\t %d\t %d\t %d\t\n",i+1,at[i],bt[i],pr[i],ct[i],tat[i],wt[i]);
}

printf("\n Average TAT=%.2f\n",avgTAT/n);
printf("\n Average WT=%.2f\n",avgWT/n);
return 0;
}
