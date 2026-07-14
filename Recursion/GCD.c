 /*
 case 1 ->
 */
#include <stdio.h>

int gcd(int a,int b);
int main(){
    gcd(0,10);
    return 0;
}
int gcd(int a,int b){
    if(b!=0){
        return gcd(b,a%b);
    }
    return printf("%d",a);
}

/*
case 2 ->
Another approach.
in this approach there is not so much changes only in 32 line we use gcd(a,b) where as in 1st case we use gcd(b,a%b).
*/

// int gcd(int a,int b);
// int main(){
// gcd(30,18);
//     return 0;
// }
// int gcd(int a,int b){
//   int r;
//     r=a%b;
//     if(r!=0){
//     a=b;
//     b=r;
//         return gcd(a,b);
//     }
//     return printf("%d",b);
// }