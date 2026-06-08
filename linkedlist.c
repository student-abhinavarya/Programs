#include<stdio.h>
#include<stdlib.h>
// Define structure
struct node
{
    int val;
    struct node *next;
};
 struct node* head=NULL;
 //Insert at beginning
 void insertBeginning(int value){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->val=value;
    newnode->next=head;
    head=newnode;
 }
 //Insert at End
 void insertEnd(int value){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->val=value;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
        return;
    }
    struct node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
 }
 //Insert at Position
 void insertPosition(int value,int pos){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->val=value;
  
 if(pos==1){
    newnode->next=head;   
    head=newnode;
    return;
 }
 struct node* temp=head;
 for(int i=1;i<pos-1 && temp!=NULL;i++){
    temp=temp->next;
 }
 if(temp==NULL){
    printf("Invalid Position\n");
    return;
 }
  newnode->next=temp->next;
  temp->next=newnode;
}
//Delete from Beginning
void deleteBeginning(){
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    struct node* temp=head;
    head=head->next;
    free(temp);
}
//Delete from End
void deleteEnd(){
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    if(head->next==NULL){
        free(head);
        head=NULL;
        return;
    }
    struct node *temp=head;
    while(temp->next->next!=NULL)
    temp=temp->next;
    free(temp->next);
    temp->next=NULL;
}
//Delete from position
void deletePosition(int pos){
    if(head==NULL){
        printf("List is Empty\n");
        return;
    }
    if(pos==1){
        deleteBeginning();
        return;
    }
    struct node *temp=head;
    for(int i=1;i<pos-1 && temp->next!=NULL;i++)
    temp=temp->next;
    if(temp->next==NULL){
        printf("Invalid Position\n");
        return;
    }
    struct node* delnode= temp->next;
    temp->next=delnode->next;
    free(delnode);
}
void display(){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d ->",temp->val);
        temp=temp->next;
    }
    printf("NULL\n");
}
int main(){
    printf("Insert at Beginning\n");
   insertBeginning(20);
   insertBeginning(10);
   display();
   printf("\nInsert at End\n");
   insertEnd(30);
   display();
   printf("\nInsert at position\n");
   insertPosition(25,3);
    display();
    printf("\nDeletion from beginnig\n");
    deleteBeginning();
    display();
    printf("\nDelete from End\n");
    deleteEnd();
    display();
    printf("\nDelete from Position\n");
    deletePosition(2);
    display();

    return 0;
}
