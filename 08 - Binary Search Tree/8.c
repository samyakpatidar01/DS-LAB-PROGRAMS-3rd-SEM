// BST

#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *left,*right;
};
struct node *insert(struct node *root,int value) {
    if(!root) {
        struct node *newnode=malloc(sizeof *newnode);
        if(!newnode)exit(1);
        newnode->data=value;
        newnode->left=newnode->right=NULL;
        return newnode;
    }
    if(value<root->data)root->left=insert(root->left,value);
    else root->right=insert(root->right,value);
    return root;
}
void inorder(struct node *root) {
    if(root) {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}
void preorder(struct node *root) {
    if(root) {
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct node *root) {
    if(root) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}
int main(void) {
    struct node *root=NULL;
    int n,value;
    printf("Number of nodes: ");
    if(scanf("%d",&n)!=1)return 0;
    while(n-->0) {
        if(scanf("%d",&value)!=1)return 0;
        root=insert(root,value);
    }
    printf("Inorder: ");
    inorder(root);
    printf("\nPreorder: ");
    preorder(root);
    printf("\nPostorder: ");
    postorder(root);
    puts("");
    return 0;
}
