#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
    
};

struct node*  createNode (int data)
{
    struct node *node1 = NULL;
    node1 = malloc(sizeof(struct node));
    node1 -> data = data;
    node1 -> next = NULL;
    return node1;

}

   struct node* insert_front (struct node *head, int data)
   {
    struct node *node1 = createNode(data);
    node1 -> next = head;
    head = node1;
    return head;
   }

    struct node* delete (struct node *head, int key)
    {
    struct node *temp = head;
    while ((temp != NULL) && (temp->next != NULL))
    {
        if (temp->next->data == key){
            break;
        }
        temp = temp-> next;
    }
    if (temp != NULL && temp->next != NULL) {
    temp->next = temp->next->next;}
    else { printf("Node not found");}
   }

void traversal (struct node* head)
{
    struct node *temp = NULL;
    temp = head;
    while (temp != NULL){
        printf("%d --> ", temp -> data);
        temp = temp -> next;
    }
    printf("NULL");
}

int mid (struct node* head)
{
    struct node *r = NULL;
    struct node *t = NULL;
    r = head;
    t = head;
    while ((r!=NULL) && (r -> next != NULL)){
        r = r->next->next;
        t = t->next;
    }
    return t->data;
    
}

int main() {
    // Create nodes
    struct node *head = createNode(45);
    head->next = createNode(78);
    head->next->next = createNode(90);
    head->next->next->next = createNode(53);
    head->next->next->next->next = createNode(77);

    head = insert_front(head, 99);
    traversal(head);


    printf ("\nMid element is  %d", mid(head))  ;

    
    

}