#include<stdio.h>
int main(){
    int r,c,k,r1,c1,total,r2,c2,temp,i,j;
    scanf("%d %d",&r,&c);
    int first[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d ",&first[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",first[i][j]);
        }
        printf("\n");
    }
    total=r*c;
    printf("\n======================\n");
    for(k=0;k<total/2;k++){
        r1 = k/c;
        c1 = k%c;
        r2 = (total-1-k)/c;
        c2 = (total-1-k)%c;
        temp = first[r1][c1];
        first[r1][c1]=first[r2][c2]; 
        first[r2][c2]=temp;
    }
    printf("\n==========================\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
}