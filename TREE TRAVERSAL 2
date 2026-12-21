C Program for Binary Tree Traversal Using User Input
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

// Create tree
struct node* createTree()
{
    int value;
    struct node *newnode;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &value);

    if (value == -1)
        return NULL;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = value;

    printf("Enter left child of %d\n", value);
    newnode->left = createTree();

    printf("Enter right child of %d\n", value);
    newnode->right = createTree();

    return newnode;
}

// Inorder
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main()
{
    struct node *root;

    printf("CREATE BINARY TREE\n");

    root = createTree();

    printf("\nInorder Traversal: ");
    inorder(root);

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    return 0;
}
Sample Input
Enter data (-1 for no node): 1
Enter left child of 1
Enter data (-1 for no node): 2
Enter left child of 2
Enter data (-1 for no node): 4
Enter left child of 4
Enter data (-1 for no node): -1
Enter right child of 4
Enter data (-1 for no node): -1
Enter right child of 2
Enter data (-1 for no node): 5
Enter left child of 5
Enter data (-1 for no node): -1
Enter right child of 5
Enter data (-1 for no node): -1
Enter right child of 1
Enter data (-1 for no node): 3
Enter left child of 3
Enter data (-1 for no node): -1
Enter right child of 3
Enter data (-1 for no node): -1
OUTPUT
Inorder Traversal: 4 2 5 1 3

Preorder Traversal: 1 2 4 5 3

Postorder Traversal: 4 5 2 3 1
