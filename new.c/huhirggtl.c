#include<stdio.h>
int main(){

int x;
scanf("%d",&x);
int sum=0;

while(x>0){
    int remain=x%10;
    sum=sum*10+(remain*remain*remain);
   x= x/10;
}

printf("it is armstrong");









    return 0;
}