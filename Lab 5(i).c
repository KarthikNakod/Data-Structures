#include<stdio.h>
#include<stdlib.h>


struct Node
{
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void display()
{
    struct Node* temp = head;
    if(temp==NULL){
        printf("Empty list\n");
    }
    printf("List\n");
    while(temp!=NULL){
        printf("%d->", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insertf(int val)
{
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode -> data = val;
    newnode -> next = NULL;
    if(head == NULL){
        head = newnode;
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL){
        temp = temp->next;
    }
    temp->next=newnode;
}

void insertp(int val, int pos)
{
    if(pos==1){
        insertf(val);
        return;
    }
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode -> data = val;
    struct Node* temp = head;

    for(int i =1; i<pos-1 && temp != NULL; i++){
        temp = temp-> next;
    }
    if(temp==NULL){
        printf("Position out of bound\n");
        free(newnode);
        return;
    }
    newnode -> next = temp-> next ;
    temp->next = newnode;

}

void inserte(int val)
{
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode -> data = val;
    newnode->next = NULL;
    if(head==NULL){
        head = newnode;
        return;
    }
    struct Node* temp = head;
    while (temp->next !=NULL){
        temp= temp->next;
    }
    temp->next = newnode;
}

int main()
{
    printf("Karthik, 1WA25CS109\n");
    int choice;
    printf("1.Insert First\n2.InsertEnd\n3.Insert at Position\n4.Display \n5.Exit\n");
    while(choice != 5){
        printf("Enter your choice :");
        scanf("%d", &choice);
        int n, v;

        switch(choice)
        {
            case 1: printf("Enter value :");
            scanf("%d", &n);
            insertf(n);
            printf("Value Inserted at Front\n");
            break;

            case 2: printf("Enter value :");
            scanf("%d", &n);
            inserte(n);
            printf("Value Inserted at End\n");
            break;

            case 3:printf("Enter value and position :");
            scanf("%d%d", &n, &v);
            insertp(n, v);
            printf("Value Inserted at Position\n");

            break;

            case 4 : display();
            break;

            case 5: printf("Exiting the program\n");
            break;

            default : printf("Enter a valid choice \n");
        }
    }
    //insertf(10);
    //inserte(20);
    //inserte(30);
    //inserte(40);
    //insertp(99, 2);

    //display();
}
