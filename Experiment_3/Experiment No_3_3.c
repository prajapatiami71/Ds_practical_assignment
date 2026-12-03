
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void enqueue()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("\nElement inserted.");
}

void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("\nQueue Underflow.");
        return;
    }

    temp = front;

    printf("\nDeleted element: %d",front->data);

    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(temp);
}

void display()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("\nQueue is empty.");
        return;
    }

    temp = front;

    printf("\nQueue elements: ");

    while(temp != NULL)
    {
        printf("%d -> ",temp->data);
        temp = temp->next;
    }

    printf("NULL");
}

void main()
{
    int ch;

    clrscr();

    do
    {
        printf("\n\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: enqueue();
                    break;

            case 2: dequeue();
                    break;

            case 3: display();
                    break;

            case 4: printf("\nExit.");
                    break;

            default: printf("\nInvalid choice.");
        }

    }while(ch != 4);

    getch();
}
