 // Online C compiler to run C program online
#include <stdio.h>
void arrange(int prr[],int na[],int n){
    
    int size = n;
   int j = 0;
    for(int i = 0; i<=n;i++){
        if(prr[i] == 0){
         na[size] = prr[i];
          size--;
        }else{
            na[j] = prr[i];
            j++;
        }
    }
        // for(int i = j; i<=n ;i++){
        //      na[i] = 0;
        // }
        
    
        for(int i=0;i<=n;i++){
            printf("%d\t", na[i]);
        }
         
}
int main() {

    int arr[] = {0,1,2,90,0,8,0,7,0,0,3};
   int size = sizeof(arr)/ sizeof(arr[0]);
   int srr[50] = {0};
   arrange(arr,srr,size-1);
   printf("\n");
   for(int i =0;i<size;i++){
   printf("%d\t",arr[i]);
   }
    
}
// //convert  decimal into binary

// #include <stdio.h>
// #include <math.h>

// // function prototype
// long long convert(int);

// int main() {

// int num,t;

//   printf("Enter a decimal number: ");
//   scanf("%d", &num);

//    convert(num);
  
//    for( t = 0;t <= 10; t++){
//     if(num % 2 == 0){
//      printf("0");
//     num /= 2;
//     }
//     else if( num % 2 != 0){
//       break;
//     }

      
//    }
    
//   return 0;
  
//  }
 
// // function definition 
//  long long convert(int n) {

//   int dec = 0, i = 0, rem,j=1;
   
//   while (n != 0) {
    
//     rem = n % 2;

//     n /= 2;
 
//     dec = (dec*10) + rem;
    
//   } 
//   // printf("%d\n",dec);
//   for(int t = 0;t<10;t++){
//     if(dec==0)
//     break;

//     int r = dec%10;
//     dec/=10;
//     printf("%d",r);

//    }
 
  
 
// } 