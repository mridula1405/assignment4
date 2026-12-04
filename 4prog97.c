#include<stdio.h>
#include<string.h>
int main(){
    char s[100];
    int vow=0,i;
    char *p;
    printf("enter the string");
    scanf("%s",s);
    for(p=s;*p!='\0';p++){
        if(*p=='a' || *p=='e' || *p=='i' || *p=='o' || *p=='u'){
            vow++;
        }
    }
    printf("the number of vowels are %d",vow);
}