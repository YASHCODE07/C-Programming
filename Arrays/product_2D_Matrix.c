#include <stdio.h>

int main() {
    int arr[2][2];
    
    for(int i=0 ,j=0;i<=1 ,j<=1;i++,j++){
        scanf("%d",&arr[i][i]);
        scanf("%d",&arr[i][j]);
}
     printf("\n"); 
     
        int antrarr[2][2];
        
        for(int i=0;i<=1;i++)
        scanf("%d",&antrarr[0][i]);
        
        for(int i=0;i<=1;i++)
        scanf("%d",&antrarr[1][i]);
         
         int matmularr[2][2];
         
       for(int i=0;i<=1;i++){
    int t=arr[0][0]*antrarr[0][i];
    int y=arr[0][1]*antrarr[1][i];
    matmularr[0][i]=t+y;
    printf("%d",matmularr[0][i]);
    printf("\t");
       }
      printf("\n");
      for(int i=0;i<=1;i++){
    int t=arr[1][0]*antrarr[0][i];
    int y=arr[1][1]*antrarr[1][i];
    matmularr[1][i]=t+y;
    printf("%d",matmularr[1][i]);
    printf("\t");
       }
       

    return 0;
}