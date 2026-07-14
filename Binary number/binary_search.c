#include<stdio.h>
int binary(int arr[],int l,int h,int x){
  if(l>h){
    return -1;
  }
    int mid;
     
   mid = (l+h)/2;

  if(arr[mid] == x){
    return mid;
  }

 if(arr[mid] < x){
 l = mid + 1;
  }
  else{
 h = mid - 1;
  }
 
    return binary(arr,l,h,x);
}
int main(){
 int arr[] = {2,3,5,6,9};
  int size = sizeof(arr) / sizeof(arr[0]);
int x = 54;
 int result = binary(arr,0,size-1,x);

 ( result == -1) ? printf("%d is not exist in this given array",x)  : printf("%d is exist in this given array at %d index",x,result);
 

}