#include <stdio.h>
int main(){
int srr[50] ={0};
    int arr[] = {0,1,4,2,0,3};
   int size;
   size = sizeof(arr) / sizeof(arr[0]);
   
 
   int j = 0;
  
    for(int i = 0; i<size ;i++){
        if(arr[i] != 0){
         srr[j] = arr[i];
          j++;     
        }
    }
        for(int i = 0; i<size ;i++){
            arr[i] = srr[i] ;
        }
        
    
        for(int i=0;i<10;i++){
            printf("%d\t",srr[i]);
        }

   
   printf("\n");
   for(int i =0;i<size;i++){
   printf("%d\t",arr[i]);
   }
    
}