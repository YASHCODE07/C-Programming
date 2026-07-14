#include<stdio.h>

void fun(char *str){
   
   *(str + 0) = 'j';
   *(str + 1) = 'a';
}

int main(int argc, char const *argv[])
{
   
    char *name = " F ";
   
    char str [] = "yash a";
    
    fun(str);
    gets(str + 2);
     puts(str);
     

    return 0;
}
