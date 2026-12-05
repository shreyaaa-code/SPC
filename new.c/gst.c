#include<stdio.h>
int main(){

int price,quantity;
printf("enter the price\n");
printf("enter the quantity");
scanf("%d %d",&price,&quantity);



int Subtotal = price*quantity;

int GST = (18*Subtotal)/100;
int Final = (Subtotal + GST);

printf("%d",Final);




















    return 0;
}