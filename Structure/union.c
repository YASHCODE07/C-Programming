#include<stdio.h>
#include<string.h>

typedef union  student{
    int marks;
    int cgpa;
    char Name[50];
}stu;

int main(){
    stu s1;
    s1.marks = 100;
    strcpy(s1.Name,"yash");
    s1.cgpa = 10;

    printf("marks is %d\n",s1.marks);
    
    printf("cgpa is %d\n",s1.cgpa);
    
    printf("name is %s\n",s1.Name);

    printf("%d",sizeof(stu));

}