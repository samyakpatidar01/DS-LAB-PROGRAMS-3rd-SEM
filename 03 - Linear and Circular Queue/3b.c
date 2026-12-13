// Circular Queue

#include <stdio.h>
#define SIZE 5
int queue[SIZE],front=-1,rear=-1;
void enqueue(int item) {
    if((rear+1)%SIZE==front) puts("Queue overflow");
    else {
        if(front==-1) front=0;
        rear=(rear+1)%SIZE;
        queue[rear]=item;
    }
}
void dequeue(void) {
    if(front==-1) puts("Queue empty");
    else {
        printf("Deleted: %d\n",queue[front]);
        if(front==rear) front=rear=-1;
        else front=(front+1)%SIZE;
    }
}
void display(void) {
    if(front==-1) puts("Queue empty");
    else {
        int i=front;
        while(1) {
            printf("%d ",queue[i]);
            if(i==rear) break;
            i=(i+1)%SIZE;
        }
        puts("");
    }
}
int main(void) {
    int choice,item;
    puts("1.Insert 2.Delete 3.Display 4.Exit");
    while(printf("Choice: "),scanf("%d",&choice)==1&&choice!=4) {
        switch(choice) {
            case 1: printf("Value: ");
            if(scanf("%d",&item)!=1)return 0;
            enqueue(item);
            break;
            case 2:dequeue();
            break;
            case 3:display();
            break;
            default:puts("Invalid choice");
        }
    }
    return 0;
}
