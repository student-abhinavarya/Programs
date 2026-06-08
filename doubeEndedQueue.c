#include<stdio.h>
#define Max 5
int deque[Max];
int front=-1,rear=-1;
void insertFront(int value){
    if((front == 0 && rear == Max-1)|| (front == rear+1)){
        printf("Deque Overflow\n");
        return;
    }
    if(front == -1) 
    front = rear =0;
    else if (front == 0)
    front = Max-1;
    else
    front--;
    deque[front] = value;
}
void insertRear(int value) {
    if((front == 0 && rear == Max-1) || (front == rear+1)) {
        printf("Deque Overflow\n");
        return;
    }
    if(front == -1)
    front=rear=0;
    else if(rear==Max-1)
    rear = 0;
    else 
    rear++;
    deque[rear]=value;
}
void deleteFront(){
    if(front == -1){
        printf("Deque Underflow\n");
        return;
    }
    printf("Deleted element : %d\n",deque[front]);
    if(front == rear)
    front = rear=-1;
    else if (front == Max-1)
    front = 0;
    else 
    front++;
}
void deleteRear(){
    if(front == -1){
        printf("Deque UnderFlow\n");
        return;
    }
    printf("Deleted element : %d\n",deque[rear]);
    if(front == rear)
    front= rear =-1;
    else if (rear==0)
    rear = Max -1;
    else
    rear--;
}
void display(){
    if(front == -1){
        printf("Deque is empty\n");
        return;
    }
    int i=front;
    printf("Deque elements :");
    while(1){
        printf("%d ",deque[i]);
        if(i==rear)
        break;
        i=(i+1)%Max;
    }
    printf("\n");
}
int main() {
    int choice, value;

    while (1) {
       
        printf("1. Insert Front\n");
        printf("2. Insert Rear\n");
        printf("3. Delete Front\n4. Delete Rear\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value : ");
                scanf("%d", &value);
                insertFront(value);
                break;

            case 2:
               printf("Enter value : ");
                scanf("%d", &value);
                insertRear(value);
                break;
            case 3:
            deleteFront();
            break;
            case 4:
            deleteRear();
            break;
             case 5:
                display();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}