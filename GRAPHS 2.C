C Program for Graph Using Adjacency List
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int vertex;
    struct Node* next;
};

struct Node* adj[10];

// Create a new node
struct Node* createNode(int v) {
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->vertex = v;
    newNode->next = NULL;

    return newNode;
}

// Add edge
void addEdge(int u, int v) {
    struct Node* newNode = createNode(v);
    newNode->next = adj[u];
    adj[u] = newNode;

    newNode = createNode(u);
    newNode->next = adj[v];
    adj[v] = newNode;
}

// Display graph
void display(int vertices) {
    int i;

    printf("\nAdjacency List:\n");

    for (i = 0; i < vertices; i++) {
        struct Node* temp = adj[i];

        printf("%d -> ", i);

        while (temp != NULL) {
            printf("%d -> ", temp->vertex);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main() {
    int vertices, edges;
    int u, v, i;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    for (i = 0; i < vertices; i++)
        adj[i] = NULL;

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges:\n");

    for (i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        addEdge(u, v);
    }

    display(vertices);

    return 0;
}
Enter number of vertices: 4
Enter number of edges: 4
Enter edges:
0 1
0 2
1 2
2 3

Adjacency List:
0 -> 2 -> 1 -> NULL
1 -> 2 -> 0 -> NULL
2 -> 3 -> 1 -> 0 -> NULL
3 -> 2 -> NULL
