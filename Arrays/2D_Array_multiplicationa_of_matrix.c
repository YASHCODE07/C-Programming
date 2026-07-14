#include <stdio.h>
int main() {
   int a[3][3],b[3][3],c[3][3];
   int i,j,k;
   printf("enter the 9 elements of matrix A\n");
   for(i=0;i<=2;i++){
       for(j=0;j<=2;j++){
           printf("enter the value of element of position(%d,%d)",i,j);
           scanf("%d",&a[i][j]);
       
       }
   }
   printf("enter the 9 elements of matrix B\n");
for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
    printf("enter the value of element of position(%d,%d)",i,j);
           scanf("%d",&b[i][j]);
       }
   }
   
   for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
        c[i][j]=0;
     for(k=0;k<=2;k++){
         c[i][j] += a[i][k]*b[k][j];
     }
       }
   }
   for(i=0;i<=2;i++){
    for(j=0;j<=2;j++){
        printf("%d",c[i][j]);
        printf("\t");
    }
    printf("\n");
   }

    return 0;
}