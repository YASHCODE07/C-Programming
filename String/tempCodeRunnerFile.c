   #include<stdio.h>
  
   int main(){
    // char d[] = "yash";
    //  char *str = d;
    char *str = "yash";
    //  str = "yash";
     printf("%c\n",*str);
     printf("%d\n",str); 
     printf("%d\n",&str[0]);
     printf("%c\n",*(str+1));
 
     return 0;
   } 