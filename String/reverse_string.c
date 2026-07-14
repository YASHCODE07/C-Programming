#include<stdio.h>
#include<string.h>
void swap(char *str,int l,int h){

    char temp;
    temp = str[l];
    str[l] = str[h];
    str[h] = temp;
}

void reverse(char str[],int l,int h){
   while (l<h)
   {
      swap(str,l,h);
      l++;
      h--;
   }
}

int main()
{
    char str[] = "jarhsay";
  
    int size = sizeof(str) / sizeof(str[0]);
    int low = 0;
    printf("%c",*str);
    reverse(&str[0],low,size-1);

    for(int i = 0;i<8;i++)
 printf("%c",str[i]);
    
//   puts(str);
      
      
    return 0;
}
