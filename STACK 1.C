A simple C program to implement Stack using an Array. It performs the basic stack operations: PUSH, POP, PEEK, and DISPLAY.
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// PUSH operation
void push()
{
    int value;

    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
    }
    else
    {
        printf("Enter the value: ");
        scanf("%d", &value);

        top++;
        stack[top] = value;

        printf("%d pushed into stack\n", value);
    }
}

// POP operation
void pop()
{
    if (top == -1)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        printf("Deleted element: %d\n", stack[top]);
        top--;
    }
}

// PEEK operation
void peek()
{
    if (top == -1)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        printf("Top element: %d\n", stack[top]);
    }
}

// DISPLAY operation
void display()
{
    int i;

    if (top == -1)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        printf("Stack elements are:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- STACK OPERATIONS ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");

        printf("Enter your choice: ");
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
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
--- STACK OPERATIONS ---
1. PUSH
2. POP
3. PEEK
4. DISPLAY
5. EXIT

Enter your choice: 1
Enter the value: 10
10 pushed into stack

Enter your choice: 1
Enter the value: 20
20 pushed into stack

Enter your choice: 1
Enter the value: 30
30 pushed into stack

Enter your choice: 4

Stack elements are:
30
20
10

Enter your choice: 3
Top element: 30

Enter your choice: 2
Deleted element: 30
