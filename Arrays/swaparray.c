#include<stdio.h>

void swap(int *a, int *b){
    char temp = *a;
    *a = *b;
    *b = temp;
    // printf("Inside swap function:\n");
    // printf("Array 1: ");
    // for(int i=0; i<5; i++){
    //     printf("%d ", a[i]);
    // }   
    // printf("\nArray 2: ");
    // for(int i=0; i<5; i++){
    //     printf("%d ", b[i]);
    // }
}

// int main(){

//  int arr1[5] = {1,2,3,4,5};
//  int arr2[5] = {6,7,8,9,10};
//  swap(arr1, arr2);
//  printf("Array 1: ");   
//     for(int i=0; i<5; i++){
//         printf("%d ", arr1[i]);
//     }
//  printf("\nArray 2: ");
//     for(int i=0; i<5; i++){
//         printf("%d ", arr2[i]);
//     }

//  }

// int main(){
//     char *str1 = "Hello";
//     char *str2 = "World";
//     char *temp = str1;
    
//     str1 = str2;
//     str2 = temp;
//     printf("String 1: %s\n", str1);
//     printf("String 2: %s\n", str2);
// }

int main(){
    char str1[] = "Hello";
    char str2[] = "World";
    printf("String 1: %d\n", str1);
     swap(str1, str2);
    printf("String 1: %s\n", str1);
    printf("String 2: %s\n", str2);
}
 