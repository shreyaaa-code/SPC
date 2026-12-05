#include <stdio.h>
#include <stdlib.h>
int  main()
{
    while(1)
    {
        int a,b;
     char choice;
     printf("enter a\n");
     printf("enter b\n");
     printf("enter operator\n");
    
     scanf("%d, %d, %c",&a, &b, &choice);


     switch (choice)
     {
     case '+':
      
        printf("+ is = %d",(a+b));
        break;
     
     case '-':
       
        printf("- is = %d",(a-b));
        break;
     

     case '*': 
        
        printf("* is = %d",(a*b));
        break;
     

     case '/':
   
    printf("/ is = %d",(a/b));
    break;
    


    default:
    printf("enter a valid choice");
    exit (0);


     }
     }
    return 0;

     }


        
     
    
        
     
     
