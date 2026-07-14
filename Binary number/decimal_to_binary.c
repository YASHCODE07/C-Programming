//convert  decimal into binary

#include <stdio.h>
#include <math.h>
 
// function prototype
long long convert(int);

int main() {

int num,t;

  printf("Enter a decimal number: ");
  scanf("%d", &num);

 // printf("%d", convert(num));
   long long y = convert(num);
   
  
 if(y % 2 == 0){
  printf("%d",convert(num));
 }else{
   for( int t = 0;t<=10;t++){
    if(y==0)
    break;

    int r = y%10;
    y/=10;
    printf("%d",r);

   }
 }
}
   
//     for( t = 0;t <= 10; t++){
//     if(num % 2 == 0){
//      printf("0");
//     num /= 2;
   
//     }
//     else if( num % 2 != 0){
//       break;
//     }
      
//    }
   
//   return 0;
// }

// function definition 
 long long convert(int n){

  int  i = 0, rem,j=1;
   if(n % 2 == 0){
  for(i = 0;i<10;i++){
    if(n==1){
      break;
    }else{
    n /= 2;
    j *= 10;
    }
  }
  return j;
   }
   
 
} 