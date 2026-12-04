#include<stdio.h>
#include<string.h>
int main(){
    char names[100][30];
    char *p[20],*t;
    int n,i,j;
    printf("number of strings : ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("enter string %d",i+1);
        scanf("%s",names[i]);
        p[i]=names[i];
    }
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(strcmp(p[j],p[j+1])>0){
                t=p[j];
                p[j]=p[j+1];
                p[j+1]=t;
            }
        }
    }
    printf("in ascending\n");
    for(i=0;i<n;i++){
        printf("%s\n",p[i]);
    }
}