#include<stdio.h>

void swap(int arr[],int x,int y){
    int temp = arr[x];
    arr[x] =  arr[y];
    arr[y] = temp;
}

int bubblesort(int arr[],int s ){
    int i = 0, j = 0;
    for(i = 0;i<s;i++){
      for(j = 0; j < s-i-1;j++ ){
    if(arr[j] > arr[j+1]){
        swap(arr,j,j+1);
    }
      }
    }
}
 
int main(){

int arr[] = {2,9,6,5,8};
 
int size = sizeof(arr) / sizeof(arr[0]);

  bubblesort(arr,size);

 for(int i = 0;i<size;i++){
printf("%d", arr[i]);
 }
}