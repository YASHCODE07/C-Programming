// sum of element in the given array
#include<stdio.h>
int sum(int arr[],int n,int add){
    if(n==0){                        // i used recurssion to write this program
        return add;
    }
    add+=arr[n-1];
    return sum(arr,n-1,add);
    // for(int i=0;i<n;i++){                                                    from line 9 to line 12 
    //  add += arr[i];                                                 i used only funcion to write this program
    // }
    // return add;
}
int main(){
  int arr[]={2,9,0,4,1,4,7};
  int size=sizeof(arr) / sizeof(arr[0]);  // this is the program to know about size of array.
  printf("%d",sum(arr,size,0));
}