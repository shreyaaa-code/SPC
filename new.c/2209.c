#include<stdio.h>
int main(){


// maxm digit in a number(topic)
// int x;
// scanf("%d",&x);
// int max=0;
// while(x>0){
//     int remain=x%10;
// if(remain>max){
//     max=remain;
// }
// x=x/10;
// }
// printf("%d",max);



//even and odd digit count in a number
// int x;
// scanf("%d",&x);
// int even=0,odd=0;
// while(x>0){
//     int remain=x%10;
     
//     if(remain%2==0){
//         even ++;
//     }
//     else{
//         odd++;
//     }
//     x=x/10;
// }

// printf("%d %d",even,odd);
 



//right angled triangle
 int x;
 scanf("%d",&x);
 for(int i=1;i<=x;i++){
     for(int j=1;j<=x+i-5;j++)
   {
      printf(" ");
   
for(int k=1;k<=i;k++){
         printf("*");
  }
}
    
   printf("\n");
}
 



    return 0;
}