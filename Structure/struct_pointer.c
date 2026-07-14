#include<stdio.h>

struct student{
    char *name;
    int roll;
    int sgpa;
}; struct student s1;

int main()
{
  // struct student s1;
  s1.name = "yash";
  s1.roll= 33;
  s1.sgpa = 9;

  struct student *ptr = &s1;

// simple pointer method.

  printf("%s\n",(*ptr).name);
    printf("%d\n",(*ptr).roll);
      printf("%d\n",(*ptr).sgpa);

// by arrow method.

        printf("%s\n",ptr->name);
    printf("%d\n",ptr->roll);
      printf("%d\n",ptr->sgpa);

      printf("%d\n",ptr);

      

}