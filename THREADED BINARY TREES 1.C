A Threaded Binary Tree in C
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
    int lthread;
    int rthread;
};

struct Node* createNode(int value)
{
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->lthread = 1;
    newNode->rthread = 1;

    return newNode;
}

// Insert node into threaded binary tree
struct Node* insert(struct Node *root, int value)
{
    struct Node *parent = NULL;
    struct Node *current = root;

    while (current != NULL)
    {
        if (value == current->data)
        {
            printf("Duplicate value not allowed\n");
            return root;
        }

        parent = current;

        if (value < current->data)
        {
            if (current->lthread == 0)
                current = current->left;
            else
                break;
        }
        else
        {
            if (current->rthread == 0)
                current = current->right;
            else
                break;
        }
    }

    struct Node *newNode = createNode(value);

    if (parent == NULL)
    {
        root = newNode;
    }
    else if (value < parent->data)
    {
        newNode->left = parent->left;
        newNode->right = parent;

        parent->lthread = 0;
        parent->left = newNode;
    }
    else
    {
        newNode->right = parent->right;
        newNode->left = parent;

        parent->rthread = 0;
        parent->right = newNode;
    }

    return root;
}

// Find leftmost node
struct Node* leftMost(struct Node *node)
{
    if (node == NULL)
        return NULL;

    while (node->lthread == 0)
        node = node->left;

    return node;
}

// Inorder traversal
void inorder(struct Node *root)
{
    struct Node *current = leftMost(root);

    while (current != NULL)
    {
        printf("%d ", current->data);

        if (current->rthread == 1)
            current = current->right;
        else
            current = leftMost(current->right);
    }
}

int main()
{
    struct Node *root = NULL;
    int n, value, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter node value: ");
        scanf("%d", &value);

        root = insert(root, value);
    }

    printf("\nInorder Traversal: ");
    inorder(root);

    return 0;
}
OUTPUT
Enter number of nodes: 7
Enter node values:
50 30 70 20 40 60 80

Inorder Traversal: 20 30 40 50 60 70 80
