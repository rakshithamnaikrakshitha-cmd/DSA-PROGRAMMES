C Program for Stack Using Linked List
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

// Push operation
void push()
{
    struct Node *newNode;
    int value;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory Overflow\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = top;
    top = newNode;

    printf("Element inserted successfully\n");
}

// Pop operation
void pop()
{
    struct Node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        temp = top;
        printf("Deleted element: %d\n", top->data);

        top = top->next;
        free(temp);
    }
}

// Peek operation
void peek()
{
    if (top == NULL)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        printf("Top element: %d\n", top->data);
    }
}

// Display operation
void display()
{
    struct Node *temp;

    if (top == NULL)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        temp = top;

        printf("Stack elements:\n");

        while (temp != NULL)
        {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
OUT PUT
1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 1
Enter value: 10
Element inserted successfully

1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 1
Enter value: 20
Element inserted successfully

1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 1
Enter value: 30
Element inserted successfully

1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 4
Stack elements:
30
20
10

1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 3
Top element: 30

1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 2
Deleted element: 30

1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 4
Stack elements:
20
10

1. Push
2. Pop
3. Peek
4. Display
5. Exit

Enter your choice: 5
