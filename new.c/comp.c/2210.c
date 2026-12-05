#include <stdio.h>
int main(){
    int a=4;
    int *p=&a;
    printf("%d",a);
    printf("%p",(void*)&a);
    printf("%p",(void*)p);
    
return -1;
}