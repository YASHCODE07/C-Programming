#include<stdio.h>
#include<math.h>


int digit(int n){
    int i = 0;
    while (n != 0){    
        n /= 10;
        i++;
    }

    return i ;
}
int armstrong(int n){
  int d = digit(n);
  int result = 0;
  
  while (n != 0)
  {
      int remainder = n % 10;
      double t = pow(remainder,d);
      result = result + t ;
      n = n / 10;
    
      
    }
    
    printf("%d", result);
    return result;

}
int main(){
 int n;
printf("Enter the number");
 scanf("%d",&n);
  (armstrong(n) == n) ?printf("this is armstrong number") : printf("Not a armstrong");

}