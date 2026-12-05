#include<stdio.h>
#include<string.h>
int main(){

//no.of consonants and vowels in strings


char name[50];
int i, vowels=0, consonants=0;
fgets(name,sizeof(name),stdin);
printf("enter a string: %s",name);

for(i=0;name[i]!='\0';i++){
    char ch=name[i];
    if(ch>='A' && ch<='Z'){
        ch=ch+32;}
        if(ch>='a' && ch<='z'){
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
                vowels++;
            }
            else{
                consonants++;
            }
        }
        }

printf("%d",vowels);
printf("%d",consonants);









//program to cal digits ,alphabets and special character







    return 0;
}