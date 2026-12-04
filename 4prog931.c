#include<stdio.h>
int main(){
    char s[100];
    char *p;
    int word=0,inword=0,i,chars;
    printf("enter a sentence : ");
    fgets(s,sizeof(s),stdin);
    for(p=s;*p!='\0';p++){
        chars++;
        if(*p==' ' || *p=='\n'){
            inword=0;
        }
        else if(inword==0){
            word++;
            inword=1;
        }
    }
    printf("%d",word);
}