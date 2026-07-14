#include<stdio.h>
#define MAXSIZE 10

int stack[MAXSIZE], top = -1;

void push(){
    int n;
   if(top == MAXSIZE - 1){
    printf("stack is full");
   }else{
      printf("Enter the value you have to insert");
      scanf("%d", &n);
      top++;
      stack[top] = n;

    //   printf("%d is push in stack",n);
   }
}

void pop(){
    if(top == -1){
      printf("stack is empty");
    }else{
        top--;
    // printf("%d is pop from the stack", stack[top--]);
    }
}

void display(){
   if (top == -1) {
      printf("Stack is empty!\n");
  } else {
      printf("Stack elements: ");
      for (int i = top; i >= 0; i--) {
          printf("%d ", stack[i]); // Print from top to bottom
      }
      printf("\n");
   }

}

int main(){
   int choice;
    
   do {
       printf("------Stack Menu-------\n");
       printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
       printf("------------------------\n");
       printf("Enter your choice: ");
       scanf("%d", &choice);

       switch (choice) {
           case 1: push(); break;
           case 2: pop(); break;
           case 3: display(); break;
           case 4: printf("Exiting...\n"); break;
           default: printf("Invalid choice. Please try again.\n");
       }

   } while (choice != 4); // Keeps looping until user selects exit

}