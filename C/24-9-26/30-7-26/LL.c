
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;


void create(int value)
{
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }
}

// Display
void display()
{
    struct Node *temp = head;

    if (head == NULL)
    {
        printf("Linked List is Empty.\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Insert at Beginning
void insertBeginning(int value)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

// Insert at End
void insertEnd(int value)
{
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
        return;
    }

    temp = head;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Count Nodes
int count()
{
    struct Node *temp = head;
    int c = 0;

    while (temp != NULL)
    {
        c++;
        temp = temp->next;
    }

    return c;
}

// Insert at Position
void insertPosition(int value, int pos)
{
    if (pos < 1 || pos > count() + 1)
    {
        printf("Invalid Position.\n");
        return;
    }

    if (pos == 1)
    {
        insertBeginning(value);
        return;
    }

    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = value;

    temp = head;

    for (int i = 1; i < pos - 1; i++)
        temp = temp->next;

    newNode->next = temp->next;
    temp->next = newNode;
}

// Delete Beginning
void deleteBeginning()
{
    if (head == NULL)
    {
        printf("List Empty.\n");
        return;
    }

    struct Node *temp = head;

    head = head->next;

    free(temp);
}

// Delete End
void deleteEnd()
{
    if (head == NULL)
    {
        printf("List Empty.\n");
        return;
    }

    if (head->next == NULL)
    {
        free(head);
        head = NULL;
        return;
    }

    struct Node *temp = head;
    struct Node *prev;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;

    free(temp);
}

// Delete Position
void deletePosition(int pos)
{
    if (head == NULL)
    {
        printf("List Empty.\n");
        return;
    }

    if (pos < 1 || pos > count())
    {
        printf("Invalid Position.\n");
        return;
    }

    if (pos == 1)
    {
        deleteBeginning();
        return;
    }

    struct Node *temp = head;
    struct Node *prev;

    for (int i = 1; i < pos; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = temp->next;

    free(temp);
}

// Search
void search(int value)
{
    struct Node *temp = head;
    int pos = 1;

    while (temp != NULL)
    {
        if (temp->data == value)
        {
            printf("Element Found at Position %d\n", pos);
            return;
        }

        pos++;
        temp = temp->next;
    }

    printf("Element Not Found.\n");
}

// Reverse
void reverse()
{
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next = NULL;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
}

// Update
void update(int oldValue, int newValue)
{
    struct Node *temp = head;

    while (temp != NULL)
    {
        if (temp->data == oldValue)
        {
            temp->data = newValue;
            printf("Value Updated.\n");
            return;
        }

        temp = temp->next;
    }

    printf("Value Not Found.\n");
}

// Sort
void sort()
{
    struct Node *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("List Sorted.\n");
}

// Main
int main()
{
    int choice;
    int value, pos, oldValue, newValue;

    while (1)
    {
        printf("\n===== LINKED LIST MENU =====\n");
        printf("1. Create\n");
        printf("2. Display\n");
        printf("3. Insert at Beginning\n");
        printf("4. Insert at End\n");
        printf("5. Insert at Position\n");
        printf("6. Delete from Beginning\n");
        printf("7. Delete from End\n");
        printf("8. Delete from Position\n");
        printf("9. Search\n");
        printf("10. Count Nodes\n");
        printf("11. Reverse\n");
        printf("12. Update\n");
        printf("13. Sort\n");
        printf("14. Exit\n");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter Value: ");
            scanf("%d", &value);
            create(value);
            break;

        case 2:
            display();
            break;

        case 3:
            printf("Enter Value: ");
            scanf("%d", &value);
            insertBeginning(value);
            break;

        case 4:
            printf("Enter Value: ");
            scanf("%d", &value);
            insertEnd(value);
            break;

        case 5:
            printf("Enter Value: ");
            scanf("%d", &value);

            printf("Enter Position: ");
            scanf("%d", &pos);

            insertPosition(value, pos);
            break;

        case 6:
            deleteBeginning();
            break;

        case 7:
            deleteEnd();
            break;

        case 8:
            printf("Enter Position: ");
            scanf("%d", &pos);
            deletePosition(pos);
            break;

        case 9:
            printf("Enter Value to Search: ");
            scanf("%d", &value);
            search(value);
            break;

        case 10:
            printf("Total Nodes = %d\n", count());
            break;

        case 11:
            reverse();
            printf("Linked List Reversed.\n");
            break;

        case 12:
            printf("Enter Old Value: ");
            scanf("%d", &oldValue);

            printf("Enter New Value: ");
            scanf("%d", &newValue);

            update(oldValue, newValue);
            break;

        case 13:
            sort();
            break;

        case 14:
            printf("Program Ended.\n");
            exit(0);

        default:
            printf("Invalid Choice.\n");
        }
    }

    return 0;
}
