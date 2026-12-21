a simple C program to implement a Queue using an Array with insertion, deletion, and display operations.
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1, rear = -1;

// Insert element
void enqueue()
{
    int value;

    if (rear == SIZE - 1)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        printf("Enter the value: ");
        scanf("%d", &value);

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = value;

        printf("%d inserted successfully\n", value);
    }
}

// Delete element
void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("Queue Underflow\n");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);
        front++;

        if (front > rear)
        {
            front = rear = -1;
        }
    }
}

// Display queue
void display()
{
    int i;

    if (front == -1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements are:\n");

        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- QUEUE OPERATIONS ---\n");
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
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
OUT PUT
--- QUEUE OPERATIONS ---
1. Enqueue
2. Dequeue
3. Display
4. Exit

Enter your choice: 1
Enter the value: 10
10 inserted successfully

Enter your choice: 1
Enter the value: 20
20 inserted successfully

Enter your choice: 1
Enter the value: 30
30 inserted successfully

Enter your choice: 3
Queue elements are:
10 20 30

Enter your choice: 2
Deleted element: 10

Enter your choice: 3
Queue elements are:
20 30
}
