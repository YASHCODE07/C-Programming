 #include<stdio.h>
 #define MAXVALUE 10

int queue[MAXVALUE], rear = -1, front = 0;

void insert(int data ){
    if(rear == MAXVALUE -1){
        printf("queue is full");
    }else{
        queue[++rear] = data;
    }
}

void delete(){
   if(rear == -1){
    printf("queue is empty");
   }else{
    front++;
   }
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}



 
 int main(){
    
    insert(3);
    insert(5);
    insert(6);
    delete();
    insert(6);

    display();
    printf("\n");
    insert(3);
    delete();
    display();
 }