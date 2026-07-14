 
 
 // 1ST LEARNING : NEVER DECLARE VARIABLE IN SWITCH STATENMENT

#include <stdio.h>
int main()
{
    int a,b;
    char calculation;
       printf("enter calculation");
      scanf("%c",& calculation);
    printf("enter a");
    scanf("%d",&a);
    printf("enter b");
    scanf("%d",&b);
switch(calculation){
       case '+': 
        printf("%d\n",a+b);
       break;
       case '-': printf("%d\n",a-b);
       break;
       case '*': printf("%d\n",a*b);
       break;
       case '/': printf("%d\n",a/b); 
}
  int  fac=1;
int n;
 printf("enter n");
 scanf("%d",&n);

	for(int i=n;i>1;i--){  
		fac = fac*i; 	 
	}
   printf("%d\n",fac); 
} 

// Another code =>

// #include <stdio.h>
// int main(){
//     int a,b;
 
//     int calculation;
//     printf("enter value");
//     scanf("%d",&calculation);

//     switch(calculation){
//         case 1 :   scanf("%d  %d",&a,&b);
//         printf("%d",a+b);
//           break;
//          case 2 :  scanf("%d %d",&a,&b);
//         printf("%d",a*b);
//     break;
//          case 3 : scanf("%d %d",&a,&b);
//         printf("%d",a-b);
//     }
// }