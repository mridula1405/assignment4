#include<stdio.h>
int main(){
    int a[100],b[100],n,i;
    int *p,*q;
    printf("enter the number of elements");
    scanf("%d",&n);
    printf("elements");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    p=a;
    q=b;
    for(i=0;i<n;i++){

        *(q+i)=*(p+i);
    }
    printf("copied array");
    for(i=0;i<n;i++){
        printf("%d",*(q+i));
    }
        printf("\n");
        return 0;
    
}