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
    struct node *newnode=create(value),*move=head;
    if(!head)head=newnode;
    else {
        while(move->next)move=move->next;
        move->next=newnode;
    }
}
void display(void) {
    struct node *move=head;
    while(move) {
        printf("%d ",move->data);
        move=move->next;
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
void sort(void) {
    for(struct node *move=head;move;move=move->next)for(struct node *next=move->next;next;next=next->next)if(move->data>next->data) {
        int temp=move->data;
        move->data=next->data;
        next->data=temp;
    }
}
void reverse(void) {
    struct node *prev=NULL,*move=head,*next;
    while(move) {
        next=move->next;
        move->next=prev;
        prev=move;
        move=next;
    }
    head=prev;
}
void concatenate(void) {
    struct node *first=head;
    head=NULL;
    readlist();
    struct node *second=head;
    head=first;
    if(!head)head=second;
    else {
        struct node *move=head;
        while(move->next)move=move->next;
        move->next=second;
    }
}
int main(void) {
    int choice;
    puts("1.Create 2.Sort 3.Reverse 4.Concatenate second list 5.Display 6.Exit");
    while(printf("Choice: "),scanf("%d",&choice)==1&&choice!=6) {
        switch(choice) {
            case 1:readlist();
            break;
            case 2:sort();
            break;
            case 3:reverse();
            break;
            case 4:concatenate();
            break;
            case 5:display();
            break;
        }
    }
    clear();
    return 0;
}
