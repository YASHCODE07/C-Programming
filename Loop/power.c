#include<stdio.h>

int main(){


    int a = 2,b = 3;
    int c = 1;
    for(int i = 0 ; i!= b ; i++ , b++ ){
    c = c*a;
    }

    printf("value of %d and %d is %d",a,b,c);
}