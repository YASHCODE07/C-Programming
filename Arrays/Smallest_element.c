 #include<stdio.h>

int main(){
  int Smallest[]= {10000,20,30000,400,50};
 
  
  int i=0,j=0;
   for (i = 0,j=1; i <= 4; i++)
 {
     if(Smallest[i] < Smallest[j])
     j=i;
     
 }
 printf("%d",Smallest[j]);
}