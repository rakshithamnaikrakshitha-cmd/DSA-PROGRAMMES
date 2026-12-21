Queue Using Linked List
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue()
{
    struct node *newnode;
    int value;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter the value: ");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = NULL;

    if (front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

void dequeue()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is empty\n");
    }
    else
    {
        temp = front;

        printf("Deleted element is: %d\n", front->data);

        front = front->next;

        if (front == NULL)
        {
            rear = NULL;
        }

        free(temp);
    }
}

void display()
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is empty\n");
    }
    else
    {
        temp = front;

        printf("Queue elements are: ");

        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }

        printf("\n");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- QUEUE MENU ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Program terminated\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
--- QUEUE MENU ---
1. Enqueue
2. Dequeue
3. Display
4. Exit

Enter your choice: 1
Enter the value: 10
Element inserted successfully

Enter your choice: 1
Enter the value: 20
Element inserted successfully

Enter your choice: 1
Enter the value: 30
Element inserted successfully

Enter your choice: 3
Queue elements are: 10 20 30

Enter your choice: 2
Deleted element is: 10

Enter your choice: 3
Queue elements are: 20 30

Enter your choice: 4
Program terminated
