#include<stdio.h>
int main(){
    int num,lastnum,i,flag;

    printf("enter lastnum");
    scanf("%d", &lastnum);
    for(num = 0;num<=lastnum;num++){
     flag =  1;

      if(num==0 || num==1){
        flag = 0;
      }


      for(i = num/2;i>=2;i--){
        int rem = num % i;
        if(rem == 0){
          flag = 0;
          break;

        }

      }

      if(flag != 0){
        printf("%d\n",num);
      }
    }
}