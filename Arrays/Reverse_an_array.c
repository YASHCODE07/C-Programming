#include<stdio.h>

int main(){
    int arr[] = {1,3,4,5,6};
    int n= 5;
    for(int i=0;i<n/2;i++){
     int c = arr[n-i-1];
     arr[n-1-i] = arr[i];
     arr[i] = c;
    }
 for(int i=0;i<n;i++){
    printf("%d  ",arr[i]);
 }
}