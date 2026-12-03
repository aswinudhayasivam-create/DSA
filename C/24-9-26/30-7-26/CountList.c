#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int countNodes(struct Node *I)
{
    int count = 0;

    while(I != NULL)
    {
        count++;
        I = I->next;
    }

    return count;
}

int main()
{
    struct Node *first, *second, *third, *fourth;

    first = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    fourth = (struct Node*)malloc(sizeof(struct Node));

    first->data = 10;
    second->data = 20;
    third->data = 30;
    fourth


    first->next = second;
    second->next = third;
    third->next = NULL;

    printf("Number of nodes = %d", countNodes(first));

    return 0;
}
