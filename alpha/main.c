#include<stdio.h>
 int main(){
    int i,row,g;
    printf("enter rows");
    scanf("%d",&row);
    int y;
    y=row-1;
    int t = row;
  //  printf("
    for(i=1;i<=2*row;i=i+2){
         for( g=t;g>=1;g--){
            printf(" ");
           
           }

           t--;
         //  t=g+y;
        //   y--;     
      for(int j=1;j<=i;j++){    
            printf("*");
            // printf(" ");          
        }
        printf("\n");      
    }
 }

 



























 