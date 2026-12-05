#include<stdio.h>
#include<stdlib.h>
int main()
{
int x=10;

int *p; // pointer variable(pointer is a variable that stores the memory address of another variable).

p = &x;

printf("value of x is = %d\n",x);
printf("Address of x variable is = %p",&x);
printf("address of x that contains p= %p\n",p);// p is address of x 
printf("value of *p is =%d",*p);// as p is address of x it means value of x equal to the value of pointer p












    return 0;
}