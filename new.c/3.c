#include<stdio.h>
int main(){

int x,y,z;
printf("enter the number");
scanf("%d\n %d\n %d",&x,&y,&z);

(x>y && x>z)?printf("x is largest"):
(y>x && y>z)?printf("y is largest"):
printf("z is largest");












    return 0;
}