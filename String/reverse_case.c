#include<stdio.h>
#include<string.h>
void reversecase(char str[] ,int size){
       int j=0;

     char lc[100];
     char uc[100];

     for(char i='a',k='A' ;i<='z',k<='Z' ;i++,k++,j++){
         lc[j] = i;
         uc[j] = k;
     }
     lc[j]='\0';
     uc[j]='\0'; 
      j=0;
    for(j=0;j<size;j++){
      int i=0; 
      int y=0;
        for( i=0;i<=25;i++){
        if(str[j]==lc[i] ){
         str[j] = str[j] - 32;
        }
         else if(str[j]==uc[i]){ 
             str[j] = str[j] + 32;
          
         }
        }
    }
        //  for( y=0;y<=25;y++){
        // if(str[j]==lc[y]){
        //      str[j] = str[j] + 32;
             
        // }
        //  }
    }

    //     for(int i=0;i<=4;i++){
    //      if(str[i]==lc[0]){
    //      str[i] = str[i] + 32;
    //     }
    //     else{
    //          str[i] = str[i] + 32;
    //     }
    // }
 
    


int main(){
    char str[100]="YasHRaj";
   int size = strlen(str);
   printf("%d\n",size);
     reversecase(str,size);
    puts(str);
}
 