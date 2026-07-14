//  #include<stdio.h>
// int main(){
//     int  i=0,count=0;

//   int arr[] = {20,30,10,40,5};
//   int size = sizeof(arr) / sizeof(arr[0]);

//   for(int k=0;k<size;k++){

//      count=0;

//     for(i=1;i<size;i++){
//        if(arr[0] >  arr[i]){
//         count++;
//      }
//     }
  
//      arr[0] = arr[0] + arr[count];
//      arr[count] = arr[0] - arr[count];
//       arr[0] = arr[0] - arr[count];
    
    
//   }
//   for(int y = 0;y < size;y++){
//   printf("%d  ",arr[y]);
//   }
//   return 0;
// }
// By using two array.
 #include<stdio.h>
int main(){
    int  i=0;

  int arr[] = {20,30,10,40,5};

  int srr[50] = {0};
  for(int k=0;k<5;k++){

    int count = 0;

     for(i=0;i<5;i++){
     if(arr[k] > arr[i]){
        count++;
     }
  }
 srr[count] = arr[k];
 
  }
  for(int y = 0;y < 5;y++){
  printf("%d  ",srr[y]);
  }

}