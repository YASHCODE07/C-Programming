// In time complexity

// #include<stdio.h>
// int main()
// {
//     int arr[] = {1,3,4,5,1,2};
     
//     for(int i = 0; i < 6 ; i++){

//         for(int j = i+1; j < 6 ; j++)
//         {
//             if(arr[i] == arr[j]){
//             printf("%d",arr[i]);
//             break;
//             }

//         }
//     }

//  }

 // In space complexity

// #include<stdio.h>
// int main(){

//  int arr[] = {1,3,4,5,1,2};
//  int srr[] = {0};

//  for(int i = 0; i < 6; i++) {
//     int pos;
//     pos = arr[i];
    
//     if(srr[pos] == 0){
//         srr[pos] = 1;
//     }
//     else if (srr[pos] == 1){
//         printf("%d",pos);
//         break;
//     }
    
//  }

// }

#include<stdio.h>

int main(){
    int sum = 0;
     int arr[] = {1,3,4,5,1,2};
     int size = sizeof(arr) / sizeof(arr[0])  ;
      for(int i = 0; i < size; i++){
        sum += arr[i];
     }
    
   int n = size-1;
     int sum1 =  (n*(n+1))/2;

     printf("%d", sum - sum1);

}

