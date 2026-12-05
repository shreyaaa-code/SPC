#include<stdio.h>
int main(){

int seconds;
printf("enter the  seconds");
scanf("%d",&seconds);



float hour=seconds/3600.0;
float remaining=seconds%3600;
printf("%f\n",hour);
printf("%f\n",remaining);

float minutes=seconds/60.0;
float remain=seconds%60;
printf("%f\n",minutes);
printf("%f",remain);






















    return 0;
}