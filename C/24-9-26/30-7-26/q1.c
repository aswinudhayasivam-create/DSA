#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

void create(int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

void display()
{
    Node *temp = head;

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}
int isIncreasing()
{
    if (head == NULL || head->next == NULL)
    {
        return 1;
    }

    Node *temp = head;

    while (temp->next != NULL)
    {
        if (temp->data > temp->next->data)
        {
            return 0;
        }

        temp = temp->next;
    }

    return 1;
}

int main()
{
    int n, value;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &value);

        create(value);
    }
    if (isIncreasing())
{
    printf("The values are in increasing order.\n");
}
    else
{
    printf("The values are not in increasing order.\n");
}

    display();

    return 0;
}
