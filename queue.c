#include<stdio.h>
#define size 5
int queue[size];
int front =-1, rear=-1;
void enqueue(int x) {
    if(rear==size-1) {
        printf("Overflow");
        return;
    }
    if(front == -1)
    front=0;
    queue[++rear]=x;
}
void dequeue() {
    if(front == -1 || front>rear) {
        printf("UnderFlow\n");
        return;
    }
    printf("Deleted :%d\n",queue[front++]);
}
void display() {
    for(int i=front;i<=rear;i++)
        printf("%d  ",queue[i]);
        printf("\n");
    
}
int main() {
    int choice, value;

    while (1) {
        printf("\n--- QUEUE MENU ---\n");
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