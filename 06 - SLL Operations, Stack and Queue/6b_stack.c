// Stack LL

#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *top=NULL;
void push(int value) {
    struct node *newnode=malloc(sizeof *newnode);
    if(!newnode) {
        puts("Stack overflow");
        return;
    }
    newnode->data=value;
    newnode->next=top;
    top=newnode;
}
void pop(void) {
    if(!top) {
        puts("Stack underflow");
        return;
    }
    struct node *temp=top;
    printf("Popped: %d\n",temp->data);
    top=top->next;
    free(temp);
}
void display(void) {
    struct node *current=top;
    if(!current)puts("Stack empty");
    while(current) {
        printf("%d ",current->data);
        current=current->next;
    }
    puts("");
}
void peek(void) {
    if(top)printf("%d\n",top->data);
    else puts("Stack empty");
}
int main(void) {
    int choice,value;
    puts("1.Push 2.Pop 3.Peek 4.Display 5.Exit");
    while(printf("Choice: "),scanf("%d",&choice)==1&&choice!=5) {
        switch(choice) {
            case 1:printf("Value: ");
            if(scanf("%d",&value)!=1)return 0;
            push(value);
            break;
            case 2:pop();
            break;
            case 3:peek();
            break;
            case 4:display();
            break;
        }
    }
    return 0;
}
