#include<stdio.h>
int main(){
    FILE* fp;
    char name[50],ch;
    int word=0,inword=0,line=0,chars=0;
    int n,i,j;
    fp=fopen("svnit.txt","w");
    if(fp==NULL){
        printf("the file cannot be opened");
        return 1;
    }
    while((ch=fgetc(fp))!=EOF){
        chars++;
        if(ch=='\n'){
            line++;
        }
        if(ch=='\n' || ch==' '){
            inword=0;
        }
        if(inword==0){
            word++;
            inword=1;
        }
    }
    printf("char= %d line= %d word= %d",chars,line,word);

}