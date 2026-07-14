#include <stdio.h>

int main() {
    int arr[]={3,6,8,2,1};
  int size = sizeof(arr)/sizeof(arr[0]);
    int small = 0,i,j;
    
    for(i=0;i<size;i++ ){
        small = i;
        for(j=i+1;j<size;j++){
            if(arr[small]>arr[j]){
                small = j; 
            }
        }
        int temp = arr[i];
        arr[i] = arr[small];
        arr[small] = temp;
    }
    
    
    for(int i=0;i<size;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}