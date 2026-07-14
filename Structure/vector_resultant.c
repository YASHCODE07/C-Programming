#include<stdio.h>
#include<math.h>
struct vector
{
    int x;
    int y;
};
float result(struct vector v){
       int sum =  pow(v.x,2) + pow(v.y,2);
       float resultant = sqrt(sum);

       return resultant;

}
int main(){
struct vector v = {1,1};
 
printf("%f",result(v));
}


// int main(){
//   struct vector v = {1,1};
//   int sum = pow(v.x,2) + pow(v.y,2);
//   float resultant = sqrt(sum);

//   printf("%f",resultant); 

  
// }