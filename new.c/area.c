


#include<stdio.h>
int main(){

int hour,minutes,seconds,additional;
printf("enter the number");
scanf("%d\n %d\n %d\n %d",&hour,&minutes,&seconds,&additional);
int total=seconds+additional;

 minutes=minutes+total/60;
 seconds=total%60;


 hour=hour+minutes/60;
 minutes=minutes%60;

printf("%d %d %d",hour,minutes,seconds);
















    return 0;
}