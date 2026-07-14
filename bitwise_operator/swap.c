#include<stdio.h>
int main() {
    int a = 5;
    int b =8;

    a = a^b;
    b = a^b;
    a = a^b;

        printf("a is %d\n",a);
         printf("b is %d\n",b);

}