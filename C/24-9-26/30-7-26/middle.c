#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node node;

node* createNode(int data)
{
    node *temp = (node*)malloc(sizeof(node));

    temp->data = data;
    temp->next = NULL;

    return temp;
}

void print(node* head)
{
    while(head)
    {
        printf("%d ", head->data);
        head = head->next;
    }

    printf("\n");
}

int find_middle(node* head)
{
    node* temp1 = head;
    node* temp2 = head;

    while(temp2 && temp2->next)
    {
        temp1 = temp1->next;
        temp2 = temp2->next->next;
    }

    return temp1->data;
}

int main()
{
    int n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    node* head = NULL;
    node* temp = NULL;

    for(int i = 0; i < n; i++)
    {
        int data;

        printf("enter element: ");
        scanf("%d", &data);

        node* current = createNode(data);

        if(head == NULL)
        {
            head = current;
            temp = head;
        }
        else
        {
            temp->next = createNode(data);
            temp = temp->next;
        }
    }

    printf("List: \n");

    print(head);

    printf("middle value: %d\n", find_middle(head));

    return 0;
}
