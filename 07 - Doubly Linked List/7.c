// Doubly Linked List
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next, *prev;
};

struct node *head = NULL, *tail = NULL;
struct node *newnode, *current;

void create()
{
    int n, i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        newnode->prev = tail;

        if(head == NULL)
            head = tail = newnode;
        else
        {
            tail->next = newnode;
            tail = newnode;
        }
    }
}

void display()
{
    current = head;
    printf("Forward: ");
    while(current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }

    current = tail;
    printf("\nBackward: ");
    while(current != NULL)
    {
        printf("%d ", current->data);
        current = current->prev;
    }
    printf("\n");
}

void insertbegin(int value)
{
    newnode = malloc(sizeof(struct node));
    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = head;

    if(head != NULL)
        head->prev = newnode;
    else
        tail = newnode;

    head = newnode;
}

void insertleft(int key, int value)
{
    current = head;

    while(current != NULL && current->data != key)
        current = current->next;

    if(current == NULL)
        printf("Key not found\n");
    else if(current == head)
        insertbegin(value);
    else
    {
        newnode = malloc(sizeof(struct node));
        newnode->data = value;
        newnode->prev = current->prev;
        newnode->next = current;
        current->prev->next = newnode;
        current->prev = newnode;
    }
}

void deletevalue(int key)
{
    current = head;

    while(current != NULL && current->data != key)
        current = current->next;

    if(current == NULL)
        printf("Key not found\n");
    else
    {
        if(current->prev != NULL)
            current->prev->next = current->next;
        else
            head = current->next;

        if(current->next != NULL)
            current->next->prev = current->prev;
        else
            tail = current->prev;

        free(current);
    }
}

int main()
{
    int choice, value, key;

    create();

    printf("\n1. Insert at beginning");
    printf("\n2. Delete by value");
    printf("\n3. Display");
    printf("\n4. Insert to left");
    printf("\n5. Exit\n");

    do
    {
        printf("\nChoice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertbegin(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &key);
                deletevalue(key);
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Enter existing key and new value: ");
                scanf("%d%d", &key, &value);
                insertleft(key, value);
                break;
        }
    }while(choice != 5);

    return 0;
}