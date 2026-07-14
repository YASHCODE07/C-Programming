#include<iostream> 
using namespace std;
// Structure definition for a linked
struct Node {
    int data;
    struct Node* next;
};

// Function to create a new node
void createNode(struct Node* &newNode,int data) {
     newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    (*newNode).next = NULL;

}

void insertatTail(struct Node* &tail,int data){
    struct Node*temp;
     createNode(temp,data);
    tail->next = temp;
    tail = temp;
}

// Function to add a node at the end of the linked list.
 
// Recursive call to reach the last node.

void insertatEnd(struct Node* &temp,int data){
    // struct Node* newNode;
    // createNode(newNode,data);
    while(temp -> next != NULL){
        temp = temp -> next ;
    }
     insertatTail(temp,data);
}

int main() {
    // Creating the linked list with initial nodes.
    struct Node* tail;
    createNode(tail,10);
    struct Node* head = tail;
    insertatTail(tail,5);
    insertatTail(tail,7);
    
    struct Node*temp = head;
    insertatEnd(temp,50);
    insertatEnd(temp,70); 
    insertatEnd(temp,90);
     
    
    // Traversing and printing the linked list
    while (head != NULL) {
        printf("%d -> ",head ->data);
        head = head->next;
    }
    printf("NULL\n");

    return 0;
}