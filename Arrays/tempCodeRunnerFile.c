 #include<stdio.h>
int main(){
    int  i=0;

  int arr[] = {20,30,10,40,5};
  for(int k=0;k<5;k++){

    int count=0;

    for(i=0;i<5;i++){
       if(arr[0] > arr[i]){
        count++;
     }
    }
     arr[0] = arr[0] + arr[count];
     arr[count] = arr[0] - arr[count];
      arr[0] = arr[0] - arr[count];

    
  }
  for(int y = 0;y < 5;y++){
  printf("%d  ",arr[y]);
  }
}