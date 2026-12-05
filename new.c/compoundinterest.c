#include<stdio.h>
int main(){
int p,r,t;
printf("enter the number");
scanf("%d %d %d",&p,&r,&t);

double amount=p*pow((1+r/100),t);
printf("%lf",amount);




















    return 0;
}