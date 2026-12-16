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

void concatenate(Node *head1, Node *head2, Node **head3)
{
    Node *temp;

    temp = head1;
    while (temp != NULL)
    {
        create(head3, temp->data);
        temp = temp->next;
    }

    temp = head2;
    while (temp != NULL)
    {
        create(head3, temp->data);
        temp = temp->next;
    }
}

int main()
{
    int n1, n2, v1, v2;
    Node *head3 = NULL;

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

    concatenate(head1, head2, &head3);

    printf("List 3: ");
    display(head3);

    printf("\nList 1 after concatenation: ");
    display(head1);

    printf("List 2 after concatenation: ");
    display(head2);

    return 0;
}
