#include<stdio.h>

struct vector
{
    int x;
    int y;
};

void printvector(struct vector *v1,struct vector *v2,struct vector *sum){  // this function calls by call by refrence.

     sum->x = v1->x + v2->x ;
     (*sum).y = (*v1).y + (*v2).y ;
}

int main(){
   struct vector v1 = {5,3};
   struct  vector v2 = {5,4};
   struct vector sum = {0};
   printvector(&v1,&v2,&sum);

   printf("%d\n",sum.x);
     printf("%d\n",sum.y);

   
}