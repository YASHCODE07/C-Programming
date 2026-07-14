#include<stdio.h>

int main(){
 FILE *fptr;
 fptr = fopen("read.txt","r");

 char ch;
 fscanf(fptr,"%c",&ch);
 printf("%c\n",ch);

 fscanf(fptr,"%c",&ch);
 printf("%c\n",ch);

char newch[10];
fscanf(fptr,"%s",newch);
 printf("%s\n",newch);

fgets(newch,50,fptr);
printf("%s\n",newch);

fclose(fptr);
}


 // #include<stdio.h>
// int main(){
//     FILE *fptr;
//     fptr = fopen("test.txt","r");
//     char ch = fgetc(fptr);
//     while(ch!= EOF){
//         printf("%c",ch);
//         ch= fgetc(fptr);
//         ;
//     }
//     printf("\n");
//     fclose(fptr);
// }
