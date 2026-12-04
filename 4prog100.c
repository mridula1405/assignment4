#include<stdio.h>
int main(){
    FILE* fp;
    char s[50];
    int n,i,j;
    int roll,marks;
    fp=fopen("svnit.txt","w");
    if(fp==NULL){
        printf("the file cannot be opened");
    }
    printf("enter the number of students");
    scanf("%d",&n);
    for(i=0;i<n;i++){
    printf("enter the name,roll,marks");
    scanf("%s %d %d",s,&roll,&marks);
    fprintf(fp,"%s %d %d",s,roll,marks);
    }
    fclose(fp);
    printf("the data has been stored");
    return 0;


}