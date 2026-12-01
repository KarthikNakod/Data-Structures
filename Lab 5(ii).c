
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;


void insertEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (head == NULL) { head = newNode; return; }
    struct Node* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}


void display() {
    struct Node* temp = head;
    if (temp == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


void deleteFirst() {
    if (head == NULL) return;
    struct Node* temp = head;
    head = head->next;
    free(temp);
}


void deleteLast() {
    if (head == NULL) return;
    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
}


void deleteSpecified(int val) {
    if (head == NULL) return;

    if (head->data == val) {
        deleteFirst();
        return;
    }

    struct Node* temp = head;
    while (temp->next != NULL && temp->next->data != val) {
        temp = temp->next;
    }

    if (temp->next == NULL) {
        printf("Value %d not found!\n", val);
        return;
    }

    struct Node* nodeToDelete = temp->next;
    temp->next = temp->next->next;
    free(nodeToDelete);
}

int main() {
    printf("Karthik  , 1WA25CS109\n");



    int choice;
    printf("0.Insert End\n1.Delete First\n2.Delete End\n3.Delete specific value\n4.Display \n5.Exit\n");
    while(choice != 5){
        printf("Enter your choice :");
        scanf("%d", &choice);
        int n;

        switch(choice)
        {
            case 1:
            deleteFirst();
            printf("Value Deleted at Front\n");
            break;

            case 2:
            deleteLast();
            printf("Value Deleted at End\n");
            break;

            case 3:printf("Enter value to delete:");
            scanf("%d%", &n);
            deleteSpecified(n);
            printf("Value Deleted\n");

            break;

            case 4 : display();
            break;

            case 5: printf("Exiting the program\n");
            break;

            case 0: printf("Enter value to insert :");
            scanf("%d", &n);
            insertEnd(n);
            printf("Value Inserted at End\n");
            break;

            default : printf("Enter a valid choice \n");
        }
    }



    return 0;
}
