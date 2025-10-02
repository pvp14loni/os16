#include<stdio.h>
int main()
{
int n;
int at[20],bt[20],pr[20],ct[20],tat[20],wt[20],done[20]={0};
int i,time=0,completed=0;
float avg_tat=0,avg_wt=0;

printf("Enter no.of process:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter at,bt,priority for P%d:",i+1);
scanf("%d%d%d",&at[i],&bt[i],&pr[i]);
}
while(completed<n)
{
int idx=-1,min_pr=9999;

for(i=0;i<n;i++)
{
if(at[i]<=time && done[i]==0 && pr[i]<min_pr)
{
min_pr=pr[i];
idx=i;
}
}
if(idx==-1)
{
time++;
}
else
{
time+=bt[idx];
ct[idx]=time;
tat[idx]=ct[idx];
wt[idx]=tat[idx]-bt[idx];
done[idx]=1;
completed++;
}
}
printf("\nP\tAT\tBT\tPR\tCT\tTAT\tWT\n");
for(i=0;i<n;i++)
{
printf("P %d\t %d\t %d\t %d\t %d\t %d\n",i+1,at[i],bt[i],pr[i],ct[i],tat[i],wt[i]);
avg_tat+=tat[i];
avg_wt+=wt[i];
}
printf("\nAvg TAT=%.2f",avg_tat/n);
printf("\nAvg WT=%.2f\n",avg_wt/n);
return 0;
}
