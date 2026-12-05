#include<stdio.h>
// void greet(){//external fxn ko void mai likha
//     printf("Good Morning\n");
//     printf("how are you?\n");
//     return;//khatam
// }
// int main(){//code starts from main fxn
// greet();//calling a fxn
// greet();
// greet();

//     return 0;
// }


void england(){
    printf("you are in england\n");
    return;
}
void australia(){
printf("you are in australia\n");
england();
return;
}


void india(){
   printf("you are in india\n");

    return;
}

int main(){

    india();
    return 0;
}