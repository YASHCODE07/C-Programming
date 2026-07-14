#include<stdio.h>
#include <stdlib.h>
 struct Node {
    int data;
    struct Node *Next;
 };

 struct Node* rear = NULL;
 struct Node* front = NULL;

 void push(int data){
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode -> data = data;
  newnode->Next = NULL;
    if(rear == NULL){
       front = rear = newnode;
        newnode ->Next = NULL;
    }else{
       rear ->Next = newnode;
      rear   = newnode;
    }
 }

 void pop(){
    if(front == NULL){
        printf("stack is Underflow");
    }else{
      struct Node *temp  = front;
       front = front -> Next;
    }

    if(front == NULL){
      rear = NULL;
    }
 }

 void display(){
   struct Node *temp = front;
   while(temp != NULL){
      printf("%d",temp -> data);
      temp = temp -> Next;
   }
 }


 int main(){
   push(8);
   push(0);
   push(9);
   push(7);
   push(8);
   pop();
 //  pop();
   display();
}