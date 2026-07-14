//convert  decimal into binary

#include <stdio.h>
#include <math.h>
 
// function prototype
long long convert(int);

int  reverse(int dec){
 int rev,remainder,newdec=0;
  while(dec != 0 ){

     remainder = dec%10;
     dec = dec/10;
    newdec = (newdec*10)+remainder;

  }
  return newdec;
}
 
int main() {

int num,t,mul=1;

  printf("Enter a decimal number: ");
  scanf("%d", &num);

 
    for( t = 0;t <= 10; t++){
    if(num % 2 == 0){
      mul = mul * 10;
      // printf("0");
    num /= 2;
    }
    else if( num % 2 != 0){
      break;
    }
      
   }
  printf("%d", convert(num) * mul);
   
  return 0;
}

// function definition 
 long long convert(int n) {

  int dec = 0, i = 0, rem,j=1,newdec;
  
  while (n != 0) {
    
    rem = n % 2 ;
    n /= 2 ;
    dec = (dec*10) + rem ;   
  }
 newdec = reverse(dec);
 

 
 return  newdec;
 
} 