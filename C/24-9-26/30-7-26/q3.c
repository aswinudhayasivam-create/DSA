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

NODE* insertTail(NODE *l, int data)
{
    if (!l)
        return makeNode(data);

    NODE *t = l;

    while (t->next)
        t = t->next;

    t->next = makeNode(data);

    return l;
}

NODE* insertHead(NODE *l, int val)
{
    if (!l)
        return makeNode(val);

    NODE *temp = (NODE*)malloc(sizeof(NODE));

    temp->data = val;
    temp->next = l;

    return temp;
}

void display(NODE *l)
{
    while (l)
    {
        printf("%d ", l->data);
        l = l->next;
    }
}

NODE* Copy(NODE *l)
{
    if (!l)
        return NULL;

    NODE *t = makeNode(l->data);

    t->next = Copy(l->next);

    return t;
}

int main()
{
    NODE *n1 = NULL;
    NODE *n3 = NULL;

    int n, val;

    printf("Enter no of Nodes :");

    scanf("%d", &n);
    printf("Enter values for the Nodes:\n");

    for (int i = 0; i < n; i++)
    {

        scanf("%d", &val);

        n1 = insertTail(n1, val);
    }

    n3 = Copy(n1);

    printf("\nCopied List: ");;

    display(n3);
    printf("\n");

    return 0;
}
