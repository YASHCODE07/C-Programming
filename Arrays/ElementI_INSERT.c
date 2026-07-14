//insert a number in the given array
#include<stdio.h>

int main(){
    int arr[]={2,4,5,3};

    for(int i=0;i<4;i++)
    printf("%d",arr[i]);
    printf("\n");
                       //we have to insert a number at third position of this array
    for(int i=4;i>2;i--){
        arr[i]=arr[i-1];
    }
    arr[2]=9;
    for(int i=0;i<=4;i++){
        printf("%d",arr[i]);
    }
    
}