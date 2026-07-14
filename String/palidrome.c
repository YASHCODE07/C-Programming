#include <stdio.h>
#include<string.h>
int palidrome(char str[],int l,int h){
     while(l<h){
        if(str[l] != str[h] ){
            return 0;
        }
        l++;
        h--;
     }
     return 1;
}
int main() {
    char str[50];
     fgets(str,50,stdin);
     int l=0;
     int size = strlen(str);
    // int size=sizeof(str) / sizeof(str[0]);
 int result = palidrome(str,l,size-1);
   (result == 1) ? printf("%s is palidrome",str) : printf("%s is not a palidrome",str);
  
    return 0;
}

/*int main() {
    char str[]="nur she";
   int realsize=sizeof(str) / sizeof(str[0]);
   int charsize=realsize-1;
   printf("%d\n",charsize);
   printf("%s",str);
    return 0;
}*/
// #include<stdio.h>
// int pallidrome(char str[],int n){
//     for (int  i = 0; i < n/2; i++)
//     {  int first=str[i];
//     int snd=str[n-i-1];
//     str[i]=snd;
//     str[n-i-1]=first;        
//     }   
// }
// int main(){
//     int n;
//      char str[n];
//      char ch;
//      int i=0;
//     while(ch!='\n'){
//        scanf("%c",ch);
//        str[i]=ch;
//        i++;
//        n=i;
//        str[n];
//     }
//     str[i]='\0';

//       int size= (sizeof(str) / sizeof(str[0]))-1;
//       pallidrome(str,size);

//      puts(str);

    // char *ptr="yash";
    //  puts(ptr);
    //  ptr="yashraj";
    //  puts(ptr);
