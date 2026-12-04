#include<stdio.h>
int main(){
    int count;
    char name[50],ch;
    printf("enter the name of the file");
    scanf("%s",name);
    FILE* fp=fopen(name,"r");
    if(fp==NULL){
        printf("cannot open this file");
        return 1;
    }
    while((ch=fgetc(fp))!= EOF){
        switch(ch){
            case 'a': case 'e': case 'i': case 'o': case 'u':
            count ++;
        }   
    }
    fclose(fp);
    printf("the number of vowel are %d \n", count);
    return 0;
}
