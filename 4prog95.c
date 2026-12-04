#include<stdio.h>

    struct employee{
        int empno;
        char name[30];
        float basic;
    };
int main(){
    struct employee employ[50], *p;
    int n,i;
    printf("enter number of employees :");
    scanf("%d",&n);
    p=employ;
    for(i=0;i<n;i++){
        printf("enter emp no, name, baisc pay of employee %d",i);
        scanf("%d %s %d",&(p+i)->empno,(p+i)->name,&(p+i)->basic);

    }
    printf("empno\t,name\t,basic pay\t");
    for(i=0;i<n;i++){
        printf("%d %s %d",(p + i)->empno, (p + i)->name, (p + i)->basic);
    }
}    
