#include <stdio.h>

#define V 5

int adj[V][V] = {0};

// Campus locations
char *places[V] = {
    "Main Gate",
    "Admin Block",
    "Library",
    "Canteen",
    "Computer Lab"};

// BFS - for finding shortest route
void BFS(int start, int destination)
{
    int visited[V] = {0};
    int parent[V];
    int queue[100];

    int front = 0, rear = 0;

    for (int i = 0; i < V; i++)
    {
        parent[i] = -1;
    }
    queue[rear++] = start;
    visited[start] = 1;

    while (front < rear)
    {
        int node = queue[front++];

        if (node == destination)
            break;

        for (int i = 0; i < V; i++)
        {
            if (adj[node][i] == 1 && !visited[i])
            {
                visited[i] = 1;
                parent[i] = node;
                queue[rear++] = i;
            }
        }
    }

    if (!visited[destination])
    {
        printf("\nNo route available!\n");
        return;
    }

    int path[V];
    int count = 0;

    int current = destination;

    while (current != -1)
    {
        path[count++] = current;
        current = parent[current];
    }

    printf("\nShortest Route: ");

    for (int i = count - 1; i >= 0; i--)
    {
        printf("%s", places[path[i]]);

        if (i != 0)
            printf(" -> ");
    }

    printf("\nTotal Edges: %d\n", count - 1);
}

// DFS - Explore Campus
int visited[V] = {0};
void DFS(int node)
{
    visited[node] = 1;

    printf("%s\n", places[node]);

    for (int i = 0; i < V; i++)
    {
        if (adj[node][i] == 1 && !visited[i])
        {
            DFS(i);
        }
    }
}

void displayMap()
{
    printf("\nCampus Connections:\n");

    for (int i = 0; i < V; i++)
    {
        printf("%s -> ", places[i]);

        for (int j = 0; j < V; j++)
        {
            if (adj[i][j] == 1)
                printf("%s, ", places[j]);
        }
        printf("\n");
    }
}

int main()
{
    int choice, start, destination;

    adj[0][1] = adj[1][0] = 1;
    adj[0][2] = adj[2][0] = 1;
    adj[1][3] = adj[3][1] = 1;
    adj[2][3] = adj[3][2] = 1;
    adj[3][4] = adj[4][3] = 1;

    while (1)
    {
        printf("\n================================\n");
        printf("\n                                \n");
        printf("\n                                \n");
        printf("      SMART CAMPUS NAVIGATION     \n");
        printf("\n                                \n");
        printf("\n                                \n");
        printf("==================================\n");

        printf("\n1. Display Campus Map\n");
        printf("2. Find Route using BFS\n");
        printf("3. Explore Campus using DFS\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            displayMap();
            break;

        case 2:
            printf("\nAvailable Locations:\n");

            for (int i = 0; i < V; i++)
            {
                printf("%d. %s\n", i, places[i]);
            }

            printf("\nEnter Starting Location ID: ");
            scanf("%d", &start);

            printf("Enter Destination ID: ");
            scanf("%d", &destination);

            if (start < 0 || start >= V ||
                destination < 0 || destination >= V)
            {
                printf("Invalid Location ID!\n");
            }
            else
            {
                BFS(start, destination);
            }

            break;

        case 3:
            for (int i = 0; i < V; i++)
            {
                visited[i] = 0;
            }

            printf("\nCampus Exploration using DFS:\n");
            DFS(0);
            break;

        case 4:
            printf("\nThank you for using the system!\n");
            break;

        default:
            printf("\nInvalid Choice!\n");
        }
    }
}