#include<stdio.h>

int main(){
    int a = 5;

    printf("%d\n",a);

    *(&a) = 6; //  Here pointer(star) point to the value of var a through the address of var a.

    printf("%d\n",a);
}