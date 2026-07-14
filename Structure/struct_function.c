#include<stdio.h>

struct info{
   char name[100] ;
   int age;
   char city[100];
};
void adds(struct info cuu){
    printf("%s", cuu.name);
}
int main(){
    // struct info person[0];
  struct info person1 =   {"yashraj",19,"muzaffarpur"};
    struct info person2 = {"shimpi",14,"muzaffarpur"};
     adds(person1);
     printf("\n");
     adds(person2);
}