#include <stdio.h>
#include<string.h>

    struct student{
        char name[53];
        int id;
        float salary;
    };
    
    
    int main(){
        struct student s1;
//         s1.rollno = 4341;
//         s1.marks = 43.42;
    
// printf("roll no is : %d",s1.rollno);
// printf("marks is : %.2f",s1.marks);
        
//     printf("enter roll no\n");
//     scanf("%d",&s1.rollno);
//     printf("enter marks\n");
//     scanf("%f",&s1.marks);
//  printf("roll no is : %d\n",s1.rollno);
//  printf("marks is : %.2f",s1.marks);

fgets(s1.name,sizeof(s1.name),stdin);
scanf("%d",&s1.id);
scanf("%f",&s1.salary);
printf("name : %s",s1.name);
printf("id : %d\n",s1.id);
printf("salary: %f",s1.salary);
    return 0;
}








#include <stdio.h>
#include<string.h>

    struct student{
        char name[53];
        int rollno;
        float marks;
    };
    
    
    int main(){
        struct student s1;
printf("enter name\n");
        fgets(s1.name,sizeof(s1.name),stdin);
   printf("enter roll no\n");
    scanf("%d",&s1.rollno);
    printf("enter marks\n");
   scanf("%f",&s1.marks);
   getchar();
   printf("name : %s",s1.name);
  printf("roll no is : %d\n",s1.rollno);
 printf("marks is : %.2f",s1.marks);

struct student s2;
printf("\nenter name\n");
        fgets(s2.name,sizeof(s1.name),stdin);
   printf("enter roll no\n");
    scanf("%d",&s2.rollno);
    printf("enter marks\n");
   scanf("%f",&s2.marks);
   getchar();
   printf("name : %s",s2.name);
  printf("roll no is : %d\n",s2.rollno);
 printf("marks is : %.2f",s2.marks);

struct student s3;
printf("\nenter name\n");
        fgets(s3.name,sizeof(s1.name),stdin);
   printf("enter roll no\n");
    scanf("%d",&s3.rollno);
    printf("enter marks\n");
   scanf("%f",&s3.marks);
   getchar();
   printf("name : %s",s3.name);
  printf("roll no is : %d\n",s3.rollno);
 printf("marks is : %.2f",s3.marks);
    return 0;



    #include <stdio.h>
#include<string.h>

    struct student{
        char name[53];
        int rollno;
        float marks;
    };

    int main(){
        struct student s[5];
        for(int i=0;i<5;i++){
printf("enter name\n");
        scanf("%52s",&s[i].name);
   printf("enter roll no\n");
   
   scanf("%d",&s[i].rollno);
    printf("enter marks\n");
   scanf("%f",&s[i].marks);
        }
        
        printf("\nstudent record\n");
        for(int i=0;i<5;i++){
        printf("name : %s",s[i].name);
  printf("roll no is : %d\n",s[i].rollno);
 printf("marks is : %.2f",s[i].marks);
}
}