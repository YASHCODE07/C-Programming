// #include<stdio.h>

// int  natural(int n);    

// int main(){
//     int n;
//     printf("enter n ");
//     scanf("%d",&n);

//   for(int i=1;i<=n;i++){
//   printf("%d\n",  natural(i));
//   }
//   return 0;
// }
// int natural(int n){
//   if(n == 0){
//      return 0;
//   }
//     return natural(n-1)+1;
// }    


#include<stdio.h>

void natural(int n,int num);    

int main(){
    int n,num=1;
    printf("enter n ");
    scanf("%d",&n);

    natural(n,num);
}
void natural(int n,int num){
  if(n >= num){
    printf("%d\n",num);
    return natural(n,num+1);
  }
}