#include<stdio.h>
#include<string.h>

int main(){
    
    char str[] = "yashraj";
    char _str[20];
    strcpy(_str,str);
    int j=0,i = 0;
    int count[6];

  for(j = 0;j<=6;j++){
    count[j] = 0;
    for(i = 0; str[i] != '\0';i++ ){
        if(str[j]==_str[i]){
        count[j] = count[j] + 1;
        }
    }
  }
  
 int k = 0;
 for (i = 0,j=1; i <= 6; i++)
 {
   // printf("%d\t",count[i]);
     if(count[i] > count[j])
     j=i;
     
 }
 
printf("%c",str[j]);
}