#include <stdio.h>
#include <stdlib.h>

typedef struct NODE
{
    int data;
    struct NODE *next;
} NODE;

NODE* makeNode(int val)
{
    NODE *temp = (NODE*)malloc(sizeof(NODE));

    temp->data = val;
    temp->next = NULL;

    return temp;
}

NODE* insertHead(NODE *l, int val)
{
    if(!l)
        return makeNode(val);

    NODE *temp = (NODE*)malloc(sizeof(NODE));

    temp->data = val;
    temp->next = l;

    return temp;
}

NODE* insertTail(NODE *l, int val)
{
    if(!l)
        return makeNode(val);

    NODE *temp = l;

    while(temp->next)
    {
        temp = temp->next;
    }

    temp->next = makeNode(val);

    return l;
}

int mid(NODE *l)
{
    NODE *temp1 = l;
    NODE *temp2 = l;

    while(temp2->next)
    {
        temp1 = temp1->next;
        temp2 = temp2->next;
        temp2 = temp2->next;
    }

    return temp1->data;
}

void display(NODE *l)
{
    while(l)
    {
        printf("%d ", l->data);
        l = l->next;
    }
}

int main()
{
    NODE *l1 = NULL;
    NODE *l2 = NULL;
    NODE *l3 = NULL;

    int val, n1, n2;

    printf("Enter no. of values in list 1:");
    scanf("%d", &n1);

    printf("Enter values:");

    for(int i = 0; i < n1; i++)
    {
        scanf("%d", &val);
        l1 = insertTail(l1, val);
    }

    printf("%d", mid(l1));

    return 1;
}
