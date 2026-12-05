#include<stdio.h>
int main(){

int x1,y1,x2,y2;
printf("enter the number");
scanf("%d\n %d\n %d\n %d",&x1,&y1,&x2,&y2);
int distance=sqrt(pow(x2-x1,2)+ pow(y2-y1,2));

printf("%d",distance);




















    return 0;
}