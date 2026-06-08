#include<stdio.h>
#define Max 5
int queue[Max];
int front =-1, rear=-1;
void enqueue(int value) {
    if((rear + 1) % Max == front){
        printf("Queue Overflow\n");
        return;
    }
    if(front==-1)
    front = 0;
    rear = (rear + 1)% Max;
    queue[rear] = value;
    printf("Inserted : %d \n",value);
}
void dequeue() {
     if(front == -1){
        printf("Queue Underflow\n");
        return ;
     }
     printf("Deleted :%d\n",queue[front]);
     if(front == rear)
     front = rear = -1;
     else
     front = (front+1)%Max;
}
void display() {
    if(front == -1){
        printf("Queue is empty\n");
        return;
    }
    int i=front;
    printf("Queue elements are:");
    while(1){
        printf("%d  ",queue[i]);
        if(i==rear)
        break;
        i=(i+1)%Max;
    }
        printf("\n");
}
int main() {
    int choice, value;

    while (1) {
        printf("\n--- CIRCULAR QUEUE MENU ---\n"); 
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}