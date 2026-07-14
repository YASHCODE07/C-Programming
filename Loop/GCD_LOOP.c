// code for GCD using loop
 #include <stdio.h>

int main() {
    // Write C code here);
int a,b;
printf("enter a and b");
scanf("%d%d",&a,&b);
for(int i=0;i<=10;i++){
    int r=a%b;
   
    if(r==0){
        printf("%d",b);
        break;
    }
    a=b;
    b=r;
  
}
 
    return 0;
}