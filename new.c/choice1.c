#include <stdio.h>
#include<stdlib.h>

int main(){

    while(1)
    {
    int choice;
    printf("enter 1 for addittion\n");
    printf("enter 2 for subtraction\n");
    printf("enter 3 to exit\n");
    scanf("%d",&choice);

    


    switch(choice){
        case 1: {int a,b;
        printf("enter the number\n");
        scanf("%d %d",&a,&b);
        printf("addition is =%d\n",(a+b));
        break;}



        case 2:{int a,b;
        printf("enter the number\n");
        scanf("%d %d",&a,&b);
        printf("subtraction is = %d\n",(a-b));
        break;}

case 3:{
    printf("you are exit from program\n");
    exit(0);
}



        default:printf("enter a valid choice");
    }
}

    return 0;
}