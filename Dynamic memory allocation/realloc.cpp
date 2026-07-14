#include<stdio.h>
#include<stdlib.h>

int main(){
    
    int *ptr;
    int n;

    printf("Enter the value of n");
    scanf("%d",&n);
    
    ptr = ( int *)malloc( n * sizeof(int));

    if(ptr == NULL){

        printf("Memory is not updated");

    }
      else{

          printf("Memory is updated \n");
        }
    

        for(int i = 0;i<= n ;i++){
            ptr[i] = i;

        }
       
         for(int i = 0;i< n ;i++){
            printf("%d\n",ptr[i]);

        }
        
        ptr = (int *) realloc(ptr, 10*sizeof(int));


        
        for(int i = n;i<= 10 ;i++){
            ptr[i] = i;

        }
   
         
        for(int i = 0;i< 10 ;i++){
            printf("%d\n",ptr[i]);

        }


 return 0;


}