 
// #include <stdio.h>

// int main() {
//     int num, sum = 0, digit;

//     // Input a number from the user
//     printf("Enter any number to find the sum of its digits: ");
//     scanf("%d", &num);

//     // Repeat until num becomes 0
//     for (int i=0;i<=10 ; i++) {

//         // Find the last digit of num
//         digit = num % 10;
//         // Add the last digit to the sum
//         num=num/10;
//         sum += digit;
//         if(digit==0){
//           break;
//         }
//     }

//     printf("Sum of digits = %d\n", sum);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int n=432,i,r,t=0;
//     for(i=1;i<=10;i++){
//         r=n%10;
//         n=n/10;
//         t=t+r;
       
//         if(r==0){
//           break;
            
//         }
//         printf("%d\n",r);
        
//     }
//     //printf("%d\n",i-1);
//     //printf("%d",t);
    
//     return 0;

//  #include<stdio.h> 
//  void a(int x,int y);
//  void b(int x,int y);
//  void c(int x,int y);
//  void d(int x,int y);

//  int main(){
//   int x,y;
//   char n;
//   printf("enter n");
//   scanf("%c",&n);
//   printf("enter the value of x and y");
//   scanf("%d%d",&x,&y);
//   if(n=='+'){
//     a(x,y);
//   }
//    if(n=='-'){
//     b(x,y);
//   }
//    if(n=='*'){
//     c(x,y);
//   }
//    if(n=='/'){
//     d(x,y);
//   }
//  }

// void a(int x,int y){
//   printf("%d",x+y);
// }
// void b(int x,int y){
//    printf("%d",x-y);
// }
// void c(int x,int y){
//    printf("%d",x*y);
// }
// void d(int x,int y){
//    printf("%d",x/y);
// }
//   int f(int n,int sum);
//   int main() { 
//     int n=3240;
//     int sum=0,r,m;
//     f(n,sum);
//     printf("\n");
//     m=n;
//     for(int i=1;i<=m;i++){
//     r=n%10;
//     n/=10;
//     sum+=r;
//     if(n==0){
//       break;
//     }
//     }
// printf("%d\n",sum);
//       }

//   int f(int n,int sum){
//     if(n==0){
//       return 0; }
//     int r=n%10;
//     n=n/10;
//         printf("%d",r);
       
//      return f(n,sum);
     
//   }

 /*
#include<stdio.h>
int main(){
  int n;
  printf("enter n");
  scanf("%d",&n);
  for(int i=1;i<=n;i++){
    int r=n%10;
    n=n/10;
    printf("%d",r);
    if(n==0){
      break;
    }
  }
}
 */