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
void deletefirst(void) {
    if(!head) {
        puts("List empty");
        return;
    }
    struct node *delnode=head;
    head=head->next;
    free(delnode);
}
void deleteposition(int position) {
    if(position<1 || head==NULL) {
        puts("Invalid position");
        return;
    }
    if(position==1) {
        deletefirst();
        return;
    }
    struct node *curr=head,*temp;
    for(int i=1;i<position-1 && curr!=NULL;i++)curr=curr->next;
    if(curr==NULL || curr->next==NULL) {
        puts("Invalid position");
        return;
    }
    temp=curr->next;
    curr->next=temp->next;
    free(temp);
}
void deletelast(void) {
    if(!head||!head->next) {
        deletefirst();
        return;
    }
    struct node *curr=head;
    while(curr->next->next)curr=curr->next;
    free(curr->next);
    curr->next=NULL;
}
int main(void) {
    int choice,value;
    puts("1.Create 2.Delete first 3.Delete at position 4.Delete last 5.Display 6.Exit");
    while(printf("Choice: "),scanf("%d",&choice)==1&&choice!=6) {
        switch(choice) {
            case 1:readlist();
            break;
            case 2:deletefirst();
            break;
            case 3:printf("Position: ");
            if(scanf("%d",&value)!=1)return 0;
            deleteposition(value);
            break;
            case 4:deletelast();
            break;
            case 5:display();
            break;
        }
    }
    clear();
    return 0;
}
