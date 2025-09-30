#include<stdio.h>
#include<limits.h>
int main(){
int n;
printf("Enter the number of processes:");
scanf("%d",&n);
int at[20],bt[20],rt[20];
int ct[20],tat[20],wt[20];
int i,time=0,complete=0,prev=-1;
float totalWT=0,totalTAT=0;

for(i=0;i<n;i++){
printf("Enter arrival time of P%d",i+1);
scanf("%d",&at[i]);
printf("Enter cpu burst time of P%d",i+1);
scanf("%d",&bt[i]);
rt[i]=bt[i];
}

printf("\n Gantt Chart:\n");
 while(complete<n){
 int idx=-1,min_rem=INT_MAX;
 for(i=0;i<n;i++){
 if(at[i]         
