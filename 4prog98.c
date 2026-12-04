#include<stdio.h>
#include<stdlib.h>
int main(){
    int i,j,k,c1,c2,r1,r2;
    int *a,*b,*c;
    printf("enter row1 and col1 : ");
    scanf("%d %d",&r1,&c1);
    printf("enter row2 and col2 : ");
    scanf("%d %d",&r2,&c2);
    
    if(c1!=r2){
        printf("not possible");
    }
    else{
        a=(int*)malloc(r1*c1*sizeof(int));
        b=(int*)malloc(c2*r2*sizeof(int));
        c=(int*)malloc(r1*c2*sizeof(int));
        
        printf("enter first : ");
        for(i=0;i<r1*c1;i++){
            scanf("%d",a+i);
        }
        printf(" enter sec : ");
        for(i=0;i<r2*c2;i++){
            scanf("%d",b+i);
        }
        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){
                *(c+i * c2+j)=0;
                for(k=0;k<c1;k++){
                    *(c+i*c2+j)+=*(a+i * c1+k)* *(b+k* c2+j);
                }
            }
        }
        printf("Product matrix:\n");
    for(i = 0; i < r1; i++){
        for(j = 0; j < c2; j++)
            printf("%d ", *(c + i * c2 + j));
        printf("\n");
    }

    free(a);
    free(b);
    free(c);
    return 0;
    }
}