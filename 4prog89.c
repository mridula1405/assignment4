#include<stdio.h>
#include<string.h>
int main(){
    int a[100],b[100];
    int n,i;
    int *p=a;
    int *q=b;
    printf("enter the number of elements");
    scanf("%d",&n);
    printf("enter elements",n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        *(q+i)=*(p+n-i-1);
    }
    printf("reversed copy");
    for(i=0;i<n;i++){
        printf("%d",*(q+i));
    }
    printf("\n");
    return 0;
}