 #include <stdio.h>

int main() {
    int n,i,j;
    
    printf("enter the value of n");
    scanf("%d",&n);
    int num = n;
    for( j=1;j<=n;j++){
        
    for(i = 0; i<num;i++) {
        printf("\t");
    }
    num--;
    
    for(int k=1;k<=j;k++){
        printf("%d",j);
        for(int y = 0; y<2;y++) {
        printf("\t");
    }
        }
    printf("\n");
    }
    

    return 0;
    }

 