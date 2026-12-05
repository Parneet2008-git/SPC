// #include<stdio.h>
// int main(){
//    int oneD[5] ={23,34,15,36,28};
//    int twoD[2][3] =  {
//                      {21,31,41},
//                      {12,13,14},
//                      };
// //printf("%d",twoD[0][1]);
// //printf("%d",twoD[1][2]);
// for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//         printf("[%d,%d] %d ",i,j,twoD[i][j]);
//     }
//     printf("\n");
// }
// }

// #include<stdio.h>
// int main(){
//     int r,c;
//     scanf("%d %d",&r,&c);
//     int twoD[r][c];
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             scanf("%d",&twoD[i][j]);
//         }
//     }
//     printf("\n===================\n");
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             printf("%d",twoD[i][j]);
//         }
//         printf("\n");
//     }
// }

// #include<stdio.h>
// int main(){
//     int r,c;
//     scanf("%d %d",&r,&c);
//     printf("\n====================\n");
//     int twoD[r][c];
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             scanf("%d",&twoD[i][j]);
//         }
//     }
//     printf("\n===================\n");
//     for(int i=0;i<r;i++){
//         for(int j=0;j<c;j++){
//             printf("%d ",twoD[i][j]);
//         }
//         printf("\n");
//     }
//     printf("\n==================\n");
    
//     int a,b;
//     scanf("%d %d",&a,&b);
//     printf("\n==============\n");
//     int secd[a][b];
//     for(int i=0;i<a;i++){
//         for(int j=0;j<b;j++){
//             scanf("%d",&secd[i][j]);                      
//             // secd[a][b]
//         }
//     }
//     printf("\n===============\n");
//     for(int i=0;i<a;i++){
//         for(int j=0;j<b;j++){
//             printf("%d ",secd[i][j]);
//             // secd[a][b]
//         }
//         printf("\n");
//     }
// }


// #include<stdio.h>
// int main(){
//     int n,i,j;
//     scanf("%d",&n);
//     int twoD[n][n],trans[n][n];
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             scanf("%d",&twoD[i][j]);
//         }
//     }
//     printf("\n====================\n");
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             printf("%d ",twoD[i][j]);
//         }
//         printf("\n");
//     }
//     printf("\n====================\n");
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             trans[j][i]=twoD[i][j];
//         }
//         printf("\n");
//     }
//     printf("\n====================\n");
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             printf("%d ",trans[i][j]);
//         }
//         printf("\n");
//     }
// }

// 

// find the greatest value in a row
// #include<stdio.h>
// int main(){
//     int n,i,j,temp;
//     scanf("%d",&n);
//     int twoD[n][n];
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             scanf("%d",&twoD[i][j]);
//         }
//     }
// printf("\n==================\n");
// for(i=0;i<n;i++){
//     for(j=0;j<n;j++){
//         printf("%d ",twoD[i][j]);
//     }
//     printf("\n");
// }
// printf("\n======================\n");
// for(i=0;i<n;i++){
//     max = twoD[i]{0};
//     for(j=0;j<n;j++){
//         if(max<twoD[i][j]){
//             max = twoD[i][j];
//         }
//     }
//     printf("%d",max);
// }
// }