#include <iostream>  
using namespace std;
 
struct Node {
    int data;
    struct Node *next;
};

// Function to create a new node which return address of newnode
struct Node* createNode(int data) {  
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
void insertatTail(struct Node**tail,int data){
    struct Node* temp = createNode(data);
    (**tail).next = temp; 
    *tail = temp;
}
 
// void insertatBeginning(struct Node* &head,int data){
//     struct Node* temp = createNode(data);
//      temp -> next =  head;
//      head = temp;
// }
 
// void insertatEnd(struct Node* temp,int data){
//     struct Node* newNode = createNode(data);
//     while(temp -> next != NULL){
//         temp = temp -> next ;
//     }
//      insertatTail(temp,data);
  
// }

// void insertatPos(struct Node* head, int pos,int data){
//     struct Node* newNode = createNode(data);
//     int count = 0;
//     struct Node* temp = head;
//     while( count < pos+1){
//         temp = temp->next;
//         count++;
//     }
//     newNode ->next = temp;
//     count = 0;

//     while( count < pos){
//         head = head->next;
//         count++;
//     }
    
//     head -> next = newNode;


    
    

// }
int main() {
    
    struct Node* tail = createNode(10);
    struct Node* head = tail;
    insertatTail(&tail,5);
    insertatTail(&tail,7);
    insertatTail(&tail,7);
     
   
    // insertatBeginning(head,7);
    // insertatEnd(head,50);
    
    // insertatPos(head,2,90);
    
  


    struct Node* temp = head;
    
    while (temp != NULL) {
        printf("%d -> ",temp ->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}




















 // int choice = 1;
    // while(choice){
    //     int data ;
    //     cout << "Enter data " << endl;
    //     cin >> data;
    //     insertatTail(tail,data);
    //     cout << "Enter 1 for continuing inserting data otherwise enter 0 for stop -> " << endl; 
    //     cin >> choice;

    // }