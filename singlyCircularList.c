#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// ---------------- INSERT OPERATIONS ----------------

// Insert at Beginning
void insertBeginning(int value) {
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    if (head == NULL) {
        head = newnode;
        newnode->next = head;
    } 
    else {
        temp = head;
        while (temp->next != head)
            temp = temp->next;

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }
}

// Insert at End
void insertEnd(int value) {
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    if (head == NULL) {
        head = newnode;
        newnode->next = head;
    } 
    else {
        temp = head;
        while (temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
}

// Insert at Position
void insertPosition(int value, int pos) {
    struct node *newnode, *temp;
    int i = 1;

    if (pos == 1) {
        insertBeginning(value);
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;

    temp = head;

    while (i < pos - 1 && temp->next != head) {
        temp = temp->next;
        i++;
    }

    if (i != pos - 1) {
        printf("Invalid Position\n");
        free(newnode);
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

// ---------------- DELETE OPERATIONS ----------------

// Delete from Beginning
void deleteBeginning() {
    struct node *temp, *last;

    if (head == NULL) {
        printf("List is Empty\n");
        return;
    }

    if (head->next == head) {
        free(head);
        head = NULL;
        return;
    }

    temp = head;
    last = head;

    while (last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;
    free(temp);
}

// Delete from End
void deleteEnd() {
    struct node *temp, *prev;

    if (head == NULL) {
        printf("List is Empty\n");
        return;
    }

    if (head->next == head) {
        free(head);
        head = NULL;
        return;
    }

    temp = head;

    while (temp->next != head) {
        prev = temp;
        temp = temp->next;
    }

    prev->next = head;
    free(temp);
}

// Delete from Position
void deletePosition(int pos) {
    struct node *temp, *prev;
    int i = 1;

    if (head == NULL) {
        printf("List is Empty\n");
        return;
    }

    if (pos == 1) {
        deleteBeginning();
        return;
    }

    temp = head;

    while (i < pos && temp->next != head) {
        prev = temp;
        temp = temp->next;
        i++;
    }

    if (i != pos) {
        printf("Invalid Position\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
}

// ---------------- DISPLAY ----------------

void display() {
    struct node *temp;

    if (head == NULL) {
        printf("List is Empty\n");
        return;
    }

    temp = head;
    printf("List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("(Back to Head)\n");
}

// ---------------- MAIN FUNCTION ----------------

int main() {
    int choice, value, pos;

    while (1) {
        printf("\n--- Singly Circular Linked List ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertBeginning(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 3:
                printf("Enter value and position: ");
                scanf("%d %d", &value, &pos);
                insertPosition(value, pos);
                break;

            case 4:
                deleteBeginning();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                deletePosition(pos);
                break;

            case 7:
                display();
                break;

            case 8:
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
