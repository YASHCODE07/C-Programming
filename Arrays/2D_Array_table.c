
//new code

#include<stdio.h>
 void table(int arr[][10],int n,int m,int number){
        for(int i=0;i<m;i++){
         arr[n][i]=number*(i+1);
        }
        
      }
 

int main(){
   int arr[3][10];
   
 table(arr,0,10,2);
 table(arr,1,10,3);
 table(arr,2,10,4);

 for(int i=0;i<10;i++){
   printf("%d ",arr[0][i]);
 }
 printf("\n");
 for(int i=0;i<10;i++){
   printf("%d ",arr[1][i]);
 }
  printf("\n");
 for(int i=0;i<10;i++){
   printf("%d ",arr[2][i]);
 }
}

 // new code

//     int arr[2][10];
//      for(int i=0;i<10;i++){
//         arr[0][i]=2*(i+1);
        
//        }
//        for(int i=0;i<10;i++){
//         arr[1][i]=3*(i+1);
//        }
//   for(int i=0;i<10;i++){
//     printf("%d",arr[0][i]);
//      printf("\t");
//   }
//   printf("\n");
//   for(int i=0;i<10;i++){
//     printf("%d",arr[1][i]);
//      printf("\t");
//   }

