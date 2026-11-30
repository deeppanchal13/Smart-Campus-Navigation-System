#include <stdio.h>

#define V 5

// Campus locations
char *places[V] = {
    "Main Gate",
    "Admin Block",
    "Library",
    "Canteen",
    "Computer Lab"};

int main()
{
    int choice;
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
    }
}