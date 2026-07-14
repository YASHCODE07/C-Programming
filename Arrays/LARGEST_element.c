// Finding largest element in given arrays using function
#include<stdio.h>
int large(int largest[],int n){
 
  for(int i=0;i<n;i++){
     if(*largest<*(largest + (i+1))){
       largest[0]=largest[i+1];
      
     }
    
  }
      return largest[0]; // return is used because after the end   if call the function its return the value.
}
int main(){
  int largest[]= {100,200,3000,400,50};
 
  int size=sizeof(largest) / sizeof(largest[0]);
  // printf("%d",large(largest,size));
  large(largest,size);
   printf("%d",largest[0]);
 
}

// Another code for finding largest number using loop.
// In this method we firstly try to find the index of largest number then print the value at that index.

// #include<stdio.h>

// int main(){
//   int largest[]= {10000,200,30000,400,50};
 
  
//   int i=0,j=0;
//    for (i = 0,j=1; i <= 4; i++)
//  {
//      if(largest[i] > largest[j])
//      j=i;
     
//  }
//  printf("%d",largest[j]);
// }