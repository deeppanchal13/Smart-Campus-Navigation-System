#include <stdio.h>

#define V 5

// Adjacency Matrix
int adj[V][V] = {0};

// Campus locations
char *places[V] = {
    "Main Gate",
    "Admin Block",
    "Library",
    "Canteen",
    "Computer Lab"};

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
        printf("   SMART CAMPUS NAVIGATION\n");
        printf("================================\n");

        printf("1. Display Campus Map\n");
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

        case 3:
            for (int i = 0; i < V; i++)
                visited[i] = 0;

            printf("\nCampus Exploration using DFS:\n");
            DFS(0);
            break;
        
        default:
            break;
        }
    }
}