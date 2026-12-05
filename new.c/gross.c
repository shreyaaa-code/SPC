#include<stdio.h>
int main(){

int basic;
printf("enter the basic");
scanf("%d",&basic);


int HRA = (20*basic)/100;
int DA  = (10*basic)/100;

int Gross = (basic + HRA + DA);

printf("%d",Gross);


















    return 0;
}