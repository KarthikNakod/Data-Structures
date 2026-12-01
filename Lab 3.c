#include<stdio.h>
int queue[5];
int i=0;

void insert(int n)
{
    if(i==5){
        printf("Queue overflow\n");
    }
    else{
        queue[i]=n;
        i++;
        printf("Value inserted\n");
    }
}

void delete()
{
    if(i==-1){
        printf("Queue underflow\n");
    }
    else{
        for(int j=0; j<4; j++){
            queue[j] = queue[j+1];
        }
        printf("Value deleted\n");
        i--;
    }
}

void display()
{
    if(i==0){
        printf("Queue is empty\n");
    }
    else if(i==5){
        printf("Queue is full\n");
    }
    else{
    for(int j=0; j<5; j++){
        printf("%d\t", queue[j]);
    }
    }
    printf("\n");
}

int main()
{
    printf("1.Insert\n2.Delete\n3.Display\n4.Exit\n");
    int choice, n;
    while(choice!=4){
        printf("Enter your choice :");
        scanf("%d", &choice);

        switch(choice)
        {
        case 1:
            printf("Enter a value :");
            scanf("%d", &n);
            insert(n);
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting the program\n");
            break;
        default : printf("Invalid choice\n");
        }
    }
}
