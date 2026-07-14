 #include<stdio.h>
#include <stdlib.h>
 struct Node {
    int data;
    struct Node *Next;
 };

 struct Node* top = NULL;

 void push(int data){
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode -> data = data;

    if(top == NULL){
        top = newnode;
        newnode ->Next = NULL;
    }else{
       newnode-> Next = top;
       top   = newnode;
    }
 }

 void pop(){
    if(top == NULL){
        printf("stack is Underflow");
    }else{
        struct Node* temp = top;
       top = top ->Next ;
       free(temp);
    }
 }

void display(){
      while(top != NULL){
        printf("%d ->",top ->data);
        top = top -> Next;
      }
 }

 int main(){
      push(8);
      push(0);
      push(9);
      push(7);
      push(8);
      pop();
      pop();
      display();
 }