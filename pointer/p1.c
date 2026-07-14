#include<stdio.h>

int main(){

    // int a = 5;
    // int *b = &a;
    // printf("%d\n",*b);
    // printf("%d\n",b);

    // int c = 10;
    // b = &c;
    // printf("%d\n",*b);
    //    printf("%d\n",b);
       

    // int arr[] = {1,4,2,8};

    // int *p = &arr[1];

    // printf("%d\n",*p);
    // printf("%d\n",p);

    // printf("%d\n",*(p-1));
    // printf("%d\n",p-1);

    // printf("%d\n",*(p+1));
    // printf("%d\n",p+1);

    // printf("%d\n",*(p+2));  
    // printf("%d\n",p+2);

    // printf("%d\n",*p + 5);

    int x = 10;
    int y = 20;

    int *ptr = &x;
    int *ptr1 = &y;

    printf("%d\n",*ptr + *ptr1);
    printf("%d\n",ptr);
    printf("%d\n", ptr1);

    printf("%d\n",ptr - ptr1);

    printf("%d\n",ptr1 - ptr);

    *ptr = 30;
    printf("%d\n",x);

    ptr1 = ptr1 + 1;
    printf("%d\n",ptr1);
    printf("%d\n",*ptr1);

 







}



