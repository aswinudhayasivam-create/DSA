#include<stdio.h>
#include<malloc.h>
typedef struct node { int data; struct node * next;} NODE;
void display(NODE *l){
while(l) {printf("[%p - %5d]", l, l->data); l = l->next;}
}
NODE *makeNode(int data)
{
   NODE *temp = (NODE *) malloc(sizeof(NODE));
   temp->data = data; temp->next=NULL;
   return temp;
}
NODE *insertHead(NODE *l, int data)
{
   NODE *temp = makeNode(data); temp->next = l;
   return temp;
}
int main()
{
   NODE *l1=makeNode(200), *l2=makeNode(100), *l3=NULL;
   l1->next=makeNode(500);
   l1 = insertHead(l1, 1000);
   printf ("\nList 1 : "); display(l1);printf("\n\n");
   printf ("\nList 2 : "); display(l2);printf("\n\n");
   l3 = insertHead(l3, 2000);
    printf ("\nList 3 : "); display(l3);printf("\n\n");
return 1;
}
