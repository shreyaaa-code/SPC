#include<stdio.h>
#include<math.h>
int main(){
int p,r,t;
printf("enter the number");
scanf("%d\n %d\n %d\n",&p,&r,&t);



  float  amount = (float)p * pow((1 + (float)r / 100), t);

   float  ci = amount - p;

    printf("amount = %.2f\n", amount);
    printf("ci = %.2f", ci);
    

    



















    return 0;
}