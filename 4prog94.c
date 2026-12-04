#include<stdio.h>
int main(){
    char st[100];
    char rev[100];
    char *p,*q;
    printf("enter the string");
    scanf("%s",st);

    p=st;
    while(*p!='\0'){
        p++;
    }
    p--;
    q=rev;
    while(p>=st){
        *q=*p;
        q++;
        p--;
    }
    *q='\0';
    printf("reversed string is %s ", rev);
    return 0;
    
}