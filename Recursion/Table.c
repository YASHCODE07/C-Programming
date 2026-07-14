#include <stdio.h>
int table(int a,int b);
int main() {
int a,b;
printf("enter b");
scanf("%d",&b);

 table(1,b);
}

int table(int a,int b){
    if(a==11)
    return 11;

     int t=a*b;
     printf("%d\n",t);
     
     return table(a+1,b);
    
     
}