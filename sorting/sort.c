/*
#include <stdio.h>

int main() {
    int arr[]={3,6,8,2,19,1};
  int size = sizeof(arr)/sizeof(arr[0]);
  int new  = 0;
    int small = 0,i,j;
    for(i=0;i<size;i++){
        small =0;
        for(j=0;j<size;j++){
            if(arr[new]>arr[j]){
                small++;
            }
        }
        if(new != small){
        int temp = arr[new];
        arr[new] = arr[small];
        arr[small] = temp;
        }else{
            new++;
        }
     }
    for(int i=0;i<size;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}
*/


/*
// use another array.

#include <stdio.h>

int main() {
    int arr[]={3,6,8,2,19,1};
    int arr1[100];
  int size = sizeof(arr)/sizeof(arr[0]);
  int new  = 0;
    int small = 0,i,j;
    for(i=0;i<size;i++){
        small =0;
        for(j=0;j<size;j++){
            if(arr[i]>arr[j]){
                small++;
            }
        }
       arr1[small] = arr[i]; }
    for(int i=0;i<size;i++){
        printf("%d\t",arr1[i]);
    }
    return 0;
}
*/
 