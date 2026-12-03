#include <stdio.h>
int main()
{
    //part a
    int a = 0, b = 1, c, i;
    for(i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    //part b
    int n, i, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for(i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }
    printf("Sum = %d", sum);

    //part c
    int i;
           // Break example
    printf("Break:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            break;

        printf("%d ", i);
    }
          // Continue example
    printf("\nContinue:\n");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;

        printf("%d ", i);
    }
         // Goto example
    printf("\nGoto:\n");
    i = 1;
    start:
    printf("%d ", i);
    i++;
    if(i <= 5)
        goto start;
    return 0;
}


