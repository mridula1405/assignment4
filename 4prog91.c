#include<stdio.h>
int main(){
    int a,*p;
    p=&a;
    printf("enter the number : " );
    scanf("%d",&a);
    printf("the square of a number is %d ",(*p)*(*p));
    printf("cube is : %d",(*p)*(*p)*(*p));
}