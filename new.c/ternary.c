#include<stdio.h>
int main(){

int x;
printf("enter the number");
scanf("%d",&x);
(x%2==0)?printf("even"):printf("odd");


//for nested ternary
(x>0)?printf("positive"):
(x<0)?printf("negative"):
printf("zero");

















    return 0;
}