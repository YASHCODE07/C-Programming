#include<stdio.h>

int main(){
    int arr[4] = {1,5,6,9};
    
    printf("%d\n",arr);
    printf("%d\n",&arr[0]);
    printf("%d\n",&arr[0]+1);
    printf("%d",arr+1);
    return 0;
}