 #include<stdio.h>

void bubble_sort(int arr[],int size);

 void swap(int arr[],int j,int y){
  int temp = arr[y];
  arr[y] = arr[j];
  arr[j] = temp;
}

 int main(){
  int arr[] = {4,9,6,7};

  int size = sizeof(arr) / sizeof(arr[0]);
  bubble_sort(arr,size);

  for(int i = 0;i<size; i++){
    printf("%d",arr[i]);
  }


 }

 void bubble_sort(int arr[],int size)
{ 
  int i,j;

  for(i = 0;i < size; i++){
     
     for(j = 0;j < size-i-1;j++){
      if(arr[j] > arr[j+1]){
        swap(arr,j,j+1);
      }
     }
  }
}

 