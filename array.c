//  #include<stdio.h>
//  int main(){
//      int a[10];
//      int b[] = {21,24,45,65,18};
//      printf("%d",b[1]);
//      int length = sizeof(b)/sizeof(b[0]);
//      for(int i=0;i<length;i++){
//          printf("%d ",b[i]);
//      }
//  }


// #include<stdio.h>
// int main(){
//     int a[10],i,j;
//     for(i=0;i<10;i++){
//         scanf("%d",&a[i]);
//     }
//     for(j=0;j<10;j++){
//         printf("%d ",a[j]);
//     }
// }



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


//  #include<stdio.h>
//  int main(){
//      int a[10],i,max=0;
//     for(i=0;i<3;i++){
//         scanf("%d",&a[i]);
//      }

//      for(i=0;i<3;i++){
//          if(a[i]>max)
//          max = a[i];
//      }
//      printf("%d",max);
//  }
// #include<stdio.h>
// int main(){
//     int a[10],i,mid;
//     for(i=0;i<3;i++){
//         scanf("%d",&a[i]);
//     }
//     int length = sizeof(a)/2;
//     for(i=0;i<length;i++)
//     printf("%d",a[i]);
// }

//  #include<stdio.h>
//  int main(){
//      int a[10],i,j,min=0;
//      for(i=0;i<3;i++){
//         scanf("%d",&a[i]);
//      }
//      for(i=0;i<3;i++){
//         if(a[i]<min)
//         min = a[i];
//      }
//      printf("%d",min);
//  }
// 
// #include<stdio.h>
// int main(){
//     int a[10],n,newelement,position;
//     scanf("%d",&n);
//     for(int i=0;i<n;i++){
//         scanf("%d",&a[i]);
//     }
//     printf("\n=================\n");
//     scanf("%d %d",&newelement,&position);
//     printf("\n===================\n");
//     for(int j=n;j>=position;j--){
//         a[j]=a[j-1];
//     }
//     a[position] = newelement;
//     printf("\n===================\n");
//     for(int i=0;i<=n;i++){
//         printf("%d ",a[i]);
//     }
// }

// #include <stdio.h>

// int main() {
//  int x[] = {34,2,7,56,26,9},i,temp;
//     int length = sizeof(x)/sizeof(x[0]);
//     for(i=0;i<length;i++){
//          printf("%d ",x[i]);
//     }
//     for(i=0;i<length-1;i++){
//         // printf("%d",x[i]);
//         if(x[i]>x[i+1]){
//             temp=x[i];
//             x[i]=x[i+1];
//             x[i+1]=temp;
//         }
//     }
//     printf("\n============\n");
//     for(i=0;i<length;i++){
//         printf("%d ",x[i]);
//     }
    
//     return 0;
// }

// #include <stdio.h>

// int main() {
//  int x[] = {34,2,7,56,26,9},i,temp,j;
//     int length = sizeof(x)/sizeof(x[0]);
//     for(i=0;i<length;i++){
//          printf("%d ",x[i]);
//     }
//     for(i=0;i<length;i++){
//     for(j=0;j<length;j++){
//         // printf("%d",x[i]);
//         if(x[i]>x[j]){
//             temp=x[i];
//             x[i]=x[j];
//             x[j]=temp;
//         }
//     }
// }
//     printf("\n============\n");
//     for(i=0;i<length;i++){
//         printf("%d ",x[i]);
//     }
    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n,i,j,temp;
//     scanf("%d",&n);
//     char myarray[n];
//     for(i=0;i<n;i++){
//         scanf(" %c",&myarray[i]);
//     }
//     printf("\n=======\n");
//     for(i=0;i<n;i++){
//     printf("%c ",myarray[i]);
//     }
//     printf("\n==========\n");
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             if(myarray[i]>myarray[j]){
//                 temp = myarray[i];
//                 myarray[i]=myarray[j];
//                 myarray[j]=temp;
//             }
//         }
//     }
//     printf("\n=========\n");
//     for(i=0;i<n;i++){
//         printf("%c ",myarray[i]);
//     }
// }

// #include<stdio.h>
// int main(){
//     int n,i,j,temp;
//     scanf("%d",&n);
//     char myarray[n];
//     char max=myarray[0];
//     for(i=0;i<n;i++){
//         scanf(" %c",&myarray[i]);
//     }
//     printf("\n=======\n");
//     for(i=0;i<n;i++){
//         printf("%c ",myarray[i]);
//     }
//     printf("\n======\n");
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             if(myarray[i]<myarray[j]){
//                 temp = myarray[i];
//                 myarray[i]=myarray[j];
//                 myarray[j]=temp;
//             }
//         }
//     }
//     printf("\n========\n");
//     for(i=0;i,n;i++){
//         printf("%c ",myarray[i]);
//     }
//     for(i=0;i<n;i++){
//         if(myarray[i]>max){
//             max = myarray[i];
//         }
//     }
//     printf("greater alphabet is = %c",max);


// }