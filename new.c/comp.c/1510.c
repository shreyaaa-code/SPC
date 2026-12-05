#include<stdio.h>
int main(){

int n;
scanf("%d",&n);
int reverse=0;
for(int i=0;i<=n;i++){
    int ld=ld%10;
    reverse=reverse*10+ld;
    n=n/10;
}
printf("%d",reverse);












    return 0;
}