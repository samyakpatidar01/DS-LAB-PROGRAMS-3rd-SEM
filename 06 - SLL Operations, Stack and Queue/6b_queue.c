// Queue LL

#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *front=NULL,*rear=NULL;
void enqueue(int value) {
    struct node *newnode=malloc(sizeof *newnode);
    if(!newnode) {
        puts("Queue overflow");
        return;
    }
    newnode->data=value;
    newnode->next=NULL;
    if(!front)front=rear=newnode;
    else {
        rear->next=newnode;
        rear=newnode;
    }
}
void dequeue(void) {
    if(!front) {
        puts("Queue underflow");
        return;
    }
    struct node *temp=front;
    printf("Deleted: %d\n",temp->data);
    front=front->next;
    if(!front)rear=NULL;
    free(temp);
}
void display(void) {
    struct node *current=front;
    if(!current)puts("Queue empty");
    while(current) {
        printf("%d ",current->data);
        current=current->next;
    }
    puts("");
}
void peek(void) {
    if(front)printf("%d\n",front->data);
    else puts("Queue empty");
}
int main(void) {
    int choice,value;
    puts("1.Enqueue 2.Dequeue 3.Peek 4.Display 5.Exit");
    while(printf("Choice: "),scanf("%d",&choice)==1&&choice!=5) {
        switch(choice) {
            case 1:printf("Value: ");
            if(scanf("%d",&value)!=1)return 0;
            enqueue(value);
            break;
            case 2:dequeue();
            break;
            case 3:peek();
            break;
            case 4:display();
            break;
        }
    }
    return 0;
}
