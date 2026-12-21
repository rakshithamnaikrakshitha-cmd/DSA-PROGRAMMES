A Threaded Binary Tree in C Program
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
    int lbit, rbit;
};

struct Node *root = NULL;

void insert(int value)
{
    struct Node *newNode, *ptr, *parent = NULL;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->lbit = 0;
    newNode->rbit = 0;
    newNode->left = NULL;
    newNode->right = NULL;

    if (root == NULL)
    {
        root = newNode;
        return;
    }

    ptr = root;

    while (ptr != NULL)
    {
        parent = ptr;

        if (value < ptr->data)
        {
            if (ptr->lbit == 0)
                ptr = ptr->left;
            else
                break;
        }
        else
        {
            if (value > ptr->data)
            {
                if (ptr->rbit == 0)
                    ptr = ptr->right;
                else
                    break;
            }
            else
            {
                printf("Duplicate value!\n");
                free(newNode);
                return;
            }
        }
    }

    if (value < parent->data)
    {
        newNode->left = parent->left;
        newNode->right = parent;
        parent->lbit = 1;
        parent->left = newNode;
    }
    else
    {
        newNode->right = parent->right;
        newNode->left = parent;
        parent->rbit = 1;
        parent->right = newNode;
    }
}

void inorder()
{
    struct Node *ptr = root;

    if (ptr == NULL)
    {
        printf("Tree is empty\n");
        return;
    }

    while (ptr->lbit == 1)
        ptr = ptr->left;

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);

        if (ptr->rbit == 0)
        {
            ptr = ptr->right;
        }
        else
        {
            ptr = ptr->right;

            while (ptr != NULL && ptr->lbit == 1)
                ptr = ptr->left;
        }
    }
}

int main()
{
    int n, value, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &value);
        insert(value);
    }

    printf("\nInorder Traversal:\n");
    inorder();

    return 0;
}
OUTPUT
Enter number of nodes: 7
Enter value: 40
Enter value: 20
Enter value: 60
Enter value: 10
Enter value: 30
Enter value: 50
Enter value: 70

Inorder Traversal:
10 20 30 40 50 60 70
Enter value: 70

Inorder Traversal:
10 20 30 40 50 60 70
