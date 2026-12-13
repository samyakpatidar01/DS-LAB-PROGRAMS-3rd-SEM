// Singly Linked List

#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *head=NULL;
struct node *create(int value) {
    struct node *newnode=malloc(sizeof *newnode);
    if(!newnode) {
        puts("Allocation failed");
        exit(1);
    }
    newnode->data=value;
    newnode->next=NULL;
    return newnode;
}
void append(int value) {
    struct node *newnode=create(value),*curr=head;
    if(!head)head=newnode;
    else {
        while(curr->next)curr=curr->next;
        curr->next=newnode;
    }
}
void display(void) {
    struct node *curr=head;
    while(curr) {
        printf("%d ",curr->data);
        curr=curr->next;
    }
    puts("");
}
void clear(void) {
    while(head) {
        struct node *delnode=head;
        head=head->next;
        free(delnode);
    }
}
void readlist(void) {
    int n,value;
    clear();
    printf("Number of nodes: ");
    if(scanf("%d",&n)!=1)return;
    while(n-->0) {
        if(scanf("%d",&value)!=1)return;
        append(value);
    }
}
void insert(int value,int pos) {
    struct node *curr=head,*newnode;
    if(pos<1) {
        puts("Invalid position");
        return;
    }
    if(pos==1) {
        newnode=create(value);
        newnode->next=head;
        head=newnode;
        return;
    }
    for(int i=1;i<pos-1&&curr;i++)curr=curr->next;
    if(!curr) {
        puts("Invalid position");
        return;
    }
    newnode=create(value);
    newnode->next=curr->next;
    curr->next=newnode;
}
int main(void) {
    int choice,value,pos;
    puts("1.Create 2.Insert first 3.Insert at position 4.Insert last 5.Display 6.Exit");
    while(printf("Choice: "),scanf("%d",&choice)==1&&choice!=6) {
        if(choice==1)readlist();
        else if(choice==5)display();
        else if(choice>=2&&choice<=4) {
            printf("Value: ");
            if(scanf("%d",&value)!=1)break;
            if(choice==2)insert(value,1);
            else if(choice==4)append(value);
            else {
                printf("Position: ");
                if(scanf("%d",&pos)!=1)break;
                insert(value,pos);
            }
        }
    }
    clear();
    return 0;
}
