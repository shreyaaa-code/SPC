
    // char name[]="Aakash";
    // printf("%s",name);


// char arr[6]={'a','k','a','s','h'};
// printf("%s",arr);

// char name[50];
// scanf("%s",name);
// printf("%s",name);



// char name[50];
// fgets(name,sizeof(name),stdin);
// printf("name is %s",name);


// char name[50];
// fgets(name,sizeof(name),stdin);
// for(int i=0;i<strlen(name);i++){
//     printf("%c ",name[i]);
// }

// char name[]="string class";
// char name1[50];
// strcpy(name1,name);
// printf("%s",name1);


// char name[]="shreya";
// char name1[]="reyaa";
// printf("%d",strcmp(name,name1));



// char name[]="shreya";
// char name1[]="reyaa";
// int result =strcmp(name,name1);

// if(result==0){
//     printf("strings are equal");
// }
// else if(result==1){
//     printf("first string is larger than the other");
// }
// else{
//     printf("second string is larger");
// }

#include <stdio.h>
#include<string.h>
    struct student{
        int rollno;
        char name[100];
        
    };
    int main(){
struct student s1;
scanf("%d",&s1.rollno);
fgets(s1.name,sizeof(s1.name),stdin);

printf("%d",s1.rollno);
printf("%c",s1.name);


return 0;
    }