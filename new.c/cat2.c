#include<stdio.h>
int main(){
// 
//multiply
// int n;
// scanf("%d",&n);
// for(int i=1;i<=10;i++)
// {
//     printf("%d*%d=%d\n",n,i,(n*i));
// }


//skip a number

// for(int i=1;i<=10;i++)
// {

//     if(i==6){
//         continue;
//     }
//     printf("%d",i);
// }

// print even

//loop inside loop

// for(int i=1;i<=4;i++)//rows
// {
//     for(int j=1;j<=4;j++){//column
//         printf("%d ",j);

//     }
//     printf("\n");
// }


//left right triangle

int n;
scanf("%d",&n);
for(int row=1;row<=n;row++){
    for(int col=1;col<=row;col++){
        printf("*");
    }
    printf("\n");
}








    return 0;
}