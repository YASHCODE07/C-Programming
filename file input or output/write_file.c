#include<stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("write.txt","w");
    char ch = 'a';
    char str[]="yash is a good boy\n";
    fprintf(fptr,"%s",str);
    
    fputs(str,fptr);
    fputs("yash raj\n",fptr);
    fputc(ch ,fptr);
    fputc('o',fptr);

    fclose(fptr);      
}