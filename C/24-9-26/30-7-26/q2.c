#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *head1 = NULL;
Node *head2 = NULL;

void create(Node **head, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));

    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL)
    {
        *head = newNode;
    }
    else
    {
        Node *temp = *head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }
}

void display(Node *head)
{
    Node *temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int compare(Node *head1, Node *head2)
{
    Node *temp1 = head1;
    Node *temp2 = head2;

    while (temp1 != NULL && temp2 != NULL)
    {
        if (temp1->data != temp2->data)
        {
            return 0;
        }

        temp1 = temp1->next;
        temp2 = temp2->next;
    }

    if (temp1 == NULL && temp2 == NULL)
    {
        return 1;
    }

    return 0;
}

int main()
{
    int n1, n2, v1, v2;

    printf("Enter the number of nodes for list 1: ");
    scanf("%d", &n1);

    for (int i = 0; i < n1; i++)
    {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &v1);
        create(&head1, v1);
    }

    printf("Enter the number of nodes for list 2: ");
    scanf("%d", &n2);

    for (int i = 0; i < n2; i++)
    {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &v2);
        create(&head2, v2);
    }

    printf("\nList 1: ");
    display(head1);

    printf("List 2: ");
    display(head2);

    if (compare(head1, head2))
    {
        printf("Both linked lists are same.\n");
    }
    else
    {
        printf("Both linked lists are different.\n");
    }

    return 0;
}
