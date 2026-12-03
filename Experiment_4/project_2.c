#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *prev,*next;
};

struct node *head=NULL;

void insert()
{
    struct node *newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->next=NULL;

    if(head==NULL)
    {
        newnode->prev=NULL;
        head=newnode;
    }
    else
    {
        temp=head;

        while(temp->next!=NULL)
            temp=temp->next;

        temp->next=newnode;
        newnode->prev=temp;
    }
}

void display()
{
    struct node *temp=head;

    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

void main()
{
    clrscr();
    insert();
    insert();
    printf("\nDoubly Linked List: ");
    display();
    getch();
}