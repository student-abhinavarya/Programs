#include<stdio.h>
#define Max 5

int pq[Max];
int size=0;
void insert(int value){
    if(size == Max){
        printf("Queue Overflow\n");
        return;
    }
    int i=size - 1;
    while(i>=0 && pq[i] > value){
        pq[i+1] = pq[i];
        i--;
    }
    pq[i+1] = value;
    size++;
}
void delete(){
    if(size==0){
        printf("Queue Underflow\n");
        return;
    }
    printf("Deleted Element: %d\n",pq[0]);
    for(int i=1;i<size;i++)
    pq[i-1]=pq[i];
    size--;
}
void display() {
    if(size ==0){
        printf("Queue is empty\n");
        return;
    }
    printf("Priority Queue elements :\n");
    for(int i=0;i<size;i++)
    printf("%d ",pq[i]);
    printf("\n");
}
int main() {
    int choice, value;

    while (1) {
       
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value : ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                delete();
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