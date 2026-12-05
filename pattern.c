//  #include<stdio.h>
//  int main(){
//      int i,j;
//      for(i=1;i<=7;i++){
//          printf("* * * * *\n");
//      }     printf("\n");
//  }
//  int i,j;
//  for(i=1;i<=5;i++){
//      for(j=1;j<=3;j++){
//          printf("* ");
//      }
//      printf("\n");   
//  }
//  }
//    int i,j;
//    for(i=1;i<=5;)
//  int i,j;
//  for(i=1;i<=5;i++){
//      for(j=1;j<=i;j++){
//          printf("%d",j);
//      }
//      printf("\n");
//  }
//  }
//  int i,j;
//  int count = 0;
//  for(i=1;i<=5;i++){
//      for(j=1;j<=i;j++){
//          printf("%d ",++count);
//      }
//      printf("\n");
//  }
//  }
//  #include<stdio.h>
//  int main(){
//      int i,j;
//      for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//            if(i==j&& i<=3||i+j==6 && j>=3 || i>=3&&i<=5 && j==3){
//              printf(" *");
//             }else{
//              printf("  ");
//             }
//          }printf("\n");
//      }
//  }
// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//             if(i==1 || i == 5 || i+j == 6){
//                 printf(" *");
//             }else{
//                 printf("  ");
//             }
//         }printf("\n");
//     }
// }
// #include<stdio.h>
// int main(){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//             if(i==j || i+j ==6){
//                 printf(" *");
//             }else{
//                 printf("  ");
//             }
//         }printf("\n");
//     }
// }
// #include<stdio.h>
// int main(){
     int i,j;
     for(i=1;i<=5;i++){
         for(j=1;j<=5;j++){
             if(i == j && i<=3 ||i+j==6 && j>=3){
                 printf(" *");
            }else{
                printf("  ");
             }
         }printf("\n");
    }
 }