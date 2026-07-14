#include<stdio.h>
#include<string.h>
struct basic
{
   // char *name;
     char name[20];
     int roll;
     float cgpa;
};

int main(){
   struct basic s1;
   /*
  =>  Here we use strcpy to give data in s1.name because we initialised the string by big bracket 
      and if we initialised the string by this method we cannot change its actual value after initialisation.
  =>  if we have to change the value we have to initialised it with the help of pointer.
   */
//   s1.name = "yss";
   strcpy(s1.name,"yash");   
   s1.roll = 23105033;      
   s1.cgpa = 9.0;

   puts(s1.name);
   printf("%d\n",s1.roll);
   printf("%f\n",s1.cgpa);
printf("%d",sizeof(struct basic ));

}