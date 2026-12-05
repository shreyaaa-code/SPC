#include<stdio.h>
int main()
{
    // with 3rd variable
// int a = 12;
// int b = 20;

// int c = a;
// a=b;
// b=c;
// printf("%d\n",a);
// printf("%d",b);

// without 3rd variable

// int x = 5;
// int y = 7;
// x = x+y;
// y = x-y; subtract new x with old y
// x = x-y; subtract new x with new y

// printf("%d\n",x);
// printf("%d",y);


// with pointer
int a = 4;
int b = 7 , c;
int *p,*q;
p=&a,q=&b;

c = *p;
*p = *q;
*q = c;

printf(" a is = %d\n",a);
printf("b is = %d",b);

    return 0;
}