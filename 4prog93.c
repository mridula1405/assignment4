#include<stdio.h>
int main(){
    int a[100],n,i,*p,max;
    printf("enter the number of elements : ");
    scanf("%d",&n);
    p=a;
    for(i=0;i<n;i++){
        scanf("%d",a+i);
    }
    max=*p;
    for(i=0;i<n;i++){
        if(*(p+i)>max){
            max=*(p+i);
        }
    }
    printf("max is %d",max);
}