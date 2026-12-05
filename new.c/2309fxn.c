#include<stdio.h>
// int add(int a,int b){//fxn declaration;add is fxn name;arguments
//     return a+b;//fxn definition(block)
// }

// int main(){
//     // int res=add(20,40);
//     // printf("%d",res);
//     //or
//     printf("%d\n",add(67,42));
//     printf("%d",add(20,40));
// }





//to check a number is prime or not
int prime(int a){
 int   is_prime=1;
for(int i=2;i<=a-1;i++)
if(a%i==0){
    is_prime=0;
    break;

}return is_prime;
}


int main(){
    int num;
    scanf("%d",&num);

    int res=prime(num);
    if(res==1){
        printf("prime");
    }
    else{
        printf("not prime");
    }
    return 0;
}