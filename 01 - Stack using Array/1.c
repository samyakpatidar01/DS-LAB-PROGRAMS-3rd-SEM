// Implement Stack using Array

#include <stdio.h>
#define MAX 5
int stack[MAX], top = -1;
void push(int item) {
    if(top == MAX-1) printf("Stack overflow\n");
    else {
        top = top + 1;
        stack[top] = item;
        printf("Item pushed successfully\n");
    }
}
void pop() {
    if(top == -1) printf("Stack underflow\n");
    else {
        printf("Popped item: %d\n", stack[top]);
        top = top - 1;
    }
}
void display() {
    if(top == -1) printf("Stack is empty\n");
    else {
        printf("Stack elements: ");
        for(int i=top;i>=0;i--) printf("%d ",stack[i]);
        printf("\n");
    }
}
int main() {
    int choice,item;
    printf("1.Push  2.Pop  3.Display  4.Exit\n");
    do {
        printf("Enter choice: ");
        if(scanf("%d",&choice)!=1) return 0;
        switch(choice) {
            case 1: printf("Enter item: ");
            if(scanf("%d",&item)!=1) return 0;
            push(item);
            break;
            case 2: pop();
            break;
            case 3: display();
            break;
            case 4: break;
            default: printf("Invalid choice\n");
        }
    }
    while(choice!=4);
    return 0;
}
