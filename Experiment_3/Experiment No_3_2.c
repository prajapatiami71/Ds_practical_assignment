
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

void push()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next = top;
    top = newnode;

    printf("\nElement pushed.");
}

void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("\nStack Underflow.");
        return;
    }

    temp = top;

    printf("\nDeleted element: %d",top->data);

    top = top->next;
    free(temp);
}

void display()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("\nStack is empty.");
        return;
    }

    temp = top;

    printf("\nStack elements:\n");

    while(temp != NULL)
    {
        printf("%d\n",temp->data);
        temp = temp->next;
    }
}

void main()
{
    int ch;

    clrscr();

    do
    {
        printf("\n\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: push();
                    break;

            case 2: pop();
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
