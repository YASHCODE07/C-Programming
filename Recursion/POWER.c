#include<stdio.h>

int powr(int a,int b);

int main(){
int a=2;
int b=5;

printf("%d",powr(a,b));
}

int powr(int a,int b){
   if(b==0){
      return 1;
   }
     return powr(a,b-1)*a;
}