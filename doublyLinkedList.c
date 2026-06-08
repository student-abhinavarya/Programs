//Write  a Program Doubly Linked List
#include<stdio.h>
#include<malloc.h>
struct dlist
{
    struct dlist *prev;
    int data;
    struct dlist *next;
}*start=NULL;
typedef struct dlist node;
void create(void);
void insertAtBeginnig(void);
void insertAtEnd(void);
void insertAtPosition(void);
void deleteAtBeginning(void);
void deleteAtEnd(void);
void deleteAtPosition(void);
void display(void);
int main(){
    int ch;
    while(1){
        printf("\n1. Create");
        printf("\n2. Display");
        printf("\n3. Insert at beginning");
        printf("\n4. Insert at End");
        printf("\n5. Insert at position");
        printf("\n6. Delete from beginning");
        printf("\n7. Delete from End");
        printf("\n8. Delete from Position");
        printf("\n9. Exit");
        printf("\nEnter your choice :");
        scanf("%d",&ch);
        if(ch==1)
        create();
        else if (ch==2)
        display();
        else if(ch==3)
        insertAtBeginnig();
        else if(ch==4)
        insertAtEnd();
        else if(ch==5)
        insertAtPosition();
        else if(ch==6)
        deleteAtBeginning();
        else if(ch==7)
        deleteAtEnd();
        else if(ch==8)
        deleteAtPosition();
        else if(ch==9)
        break;
        else
        printf("\nInvalid Choice :");
    }
    return 0;
}

void create(void){
    node *temp,*temp1;
    temp=(node*)malloc(sizeof(node));
    printf("\nEnter value for new node :");
    scanf("%d",&temp->data);
    if(start==NULL){
        temp->next=NULL;
        temp->prev=NULL;
        start=temp;
    }
    else{
        temp->next=NULL;
        temp1=start;
        while(temp1->next!=NULL)
        temp1=temp1->next;

        temp1->next=temp;
        temp->prev=temp1;
    }
    printf("\nElement ADDED of DoublyLL:");
}
//Insert at Beginning
void insertAtBeginnig(void){
    node *temp;
    temp=(node*)malloc(sizeof(node));
    printf("Enter value for new node :");
    scanf("%d",&temp->data);
    if(start==NULL){
        temp->prev=NULL;
        temp->next=NULL;
        start=temp;
    }
    else{
        temp->next=start;
        start->prev=temp;
        temp->prev=NULL;
        start=temp;
    }
    printf("\nFirst Insert Successfull....");
}
//Insert at End
void insertAtEnd(void){
    node *temp,*temp1;  
    temp=(node*)malloc(sizeof(node));
    printf("\nEnter value for new node :");
    scanf("%d",&temp->data);
     temp->next=NULL;
     temp1=start;
    if(start==NULL){
        start=temp;
    }
    else
    {  
        while(temp1->next!=NULL)
        temp1=temp1->next;

        temp->prev=temp1;
          temp1->next=temp;
        temp->next=NULL;
    }
    printf("Last Insert Successful...");
}
//Insert at Position
void insertAtPosition(){
    node *temp,*temp1;
    int pos,count=0,i=1;
    temp=(node*)malloc(sizeof(node));
    printf("\nEnter value for new node :");
    scanf("%d",&temp->data);
    printf("\nEnter position of Insert :");
    scanf("%d",&pos);
    temp1=start;
    while(temp1!=NULL){
        count++;
        temp1=temp1->next;
    }
    if(pos<1||pos>count+1)
    printf("\nInvalid position");

    else if(pos==1){
        temp->prev=NULL;
        temp->next=start;
        start->prev=temp;
        start=temp;
        printf("\nInsertion Successful...");
    }
    else if(pos==count+1){
        temp1=start;
        while(temp1->next!=NULL)
        temp1=temp1->next;

        temp->next=NULL;
        temp1->next=temp;
        temp->prev=temp1;
        printf("\nInsertion Successful...");
    }
    else{
        temp1=start;
        while(i<pos-1){
            temp1=temp1->next;
            i++;
        }
        temp->next=temp1->next;
        temp->next->prev=temp;
        temp1->next=temp;
        temp->prev=temp1;
        printf("\nInsertion Successfull..");
    }
}
//Delete from Beginning
void deleteAtBeginning(){
    node *temp;
    temp=start;
    if(temp==NULL)
    printf("No Element to Delete");
    else {
        if(temp->next==NULL){
            start=NULL;
            free(temp);
        }
        else{
            start=temp->next;
            start->prev=NULL;
            free(temp);
        }
        printf("\nFirst Delete Successful..");
    }
}
//Delete from End
void deleteAtEnd(){
    node *temp;
    temp=start;
    if(temp==NULL)
    printf("\nNo Element to delete :");
    else{
        if(temp->next==NULL){
            start=NULL;
            free(temp);
        }
        else{
            while(temp->next!=NULL)
            temp=temp->next;
        temp->prev->next=NULL;
        free(temp);
        }
        printf("\nLast delete Successful");
    }
}
//Delete from Position
void deleteAtPosition(){
    node *temp,*temp1;
    int pos,count=0,i=1;
    temp=start;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    printf("\nEnter Position :");
    scanf("%d",&pos);
    if(pos<1||pos>count)
    printf("Invalid Position");
    else if(pos==1){
        temp=start;
        temp1=temp->next;
        temp1->prev=NULL;
        start=temp1;
        free(temp);
        printf("\nDeletion Successful..");
    }
    else if(pos==count){
        temp=start;
        while(temp->next->next!=NULL)
        temp=temp->next;
        temp1=temp->next;
        temp->next=NULL;
        free(temp1);
        printf("\nDeletion Successful..");
    }
    else{
        temp=start;
        while(i<pos-1){
            temp=temp->next;
            i++;
        }
        temp1=temp->next;
        temp->next=temp1->next;
        temp1->next->prev=temp;
        free(temp1);
        printf("Deletion Successful...");
    }
}
//Display the Doubly Linked List
void display(void){
    node *temp;
    temp=start;
    if(temp==NULL)
    printf("\nNode is Empty.");
    else{
        while(temp!=NULL)
        {
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("NULL");
    }
}
