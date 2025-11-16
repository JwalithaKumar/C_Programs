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

struct node* insert(struct node* root, int data){
    if(root == NULL) {
    return createnode(data);
    }
    if(data < root->data) {
        root->left = insert(root->left, data);
    }
    else if(data > root->data) 
    { root->right = insert(root->right, data);
    }
    return root;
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
   struct node *root = NULL;
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 60);
    insert(root, 80);
    insert(root, 65);
    inorder(root);

}