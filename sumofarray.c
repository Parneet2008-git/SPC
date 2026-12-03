#include<stdio.h>
int main(){
    int b[10],i,j,sum=0;
    for(i=0;i<3;i++){
        scanf("%d",&b[i]);
    }
    for(j=0;j<3;j++){
        printf("%d ",b[j]);
        sum = sum+b[j];
    }
    printf("\n%d",sum);1
}
