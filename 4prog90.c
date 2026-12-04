#include<stdio.h>
int main(){
    char s[100];
    int nospace=0, total=0;
    char *p;
    printf("enter a string ; ");
    fgets(s,sizeof(s),stdin);
    for(p=s;*p!='\0' && *p!='\n';p++){
        total++;
    
    if(*p!=' '){
    nospace++;
    }
    }
    printf("include space = %d",total);
    printf("exclude space = %d",nospace);

}