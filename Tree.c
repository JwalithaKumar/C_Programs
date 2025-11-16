#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *right;
    struct node *left;
    
};

struct node* createnode(int val)
{
    struct node* new = malloc(sizeof(struct node));
    new->data = val;
    new->left = NULL;
    new -> right = NULL;
    return new;
}
void inorder(struct node *root ){
    if (root!=NULL){
        inorder(root->left);
        printf(" %d ", root->data);
        inorder(root->right);
    }
}


int main()
{
    struct node* root = createnode(56);
    root->left = createnode(16);
    root->right = createnode(90);
    inorder(root);
}