// #include<stdio.h>
// int changevalue(int *a){
//     *a = 456;
// }
// int main(){
//     int a = 23;
//     printf("%d\n",a);
//     changevalue(&a);
//     printf("%d\n",a);
// }
#include<stdio.h>
int changevalue(int *a,int *b){
    *a = 10;
    *b = 17;
}
int main(){
    int a = 15;
    int b = 27;
    printf("%d\n%d\n",a,b);
    changevalue(&a,&b);
    printf("%d\n%d\n",a,b);
}