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
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->data);

    newnode->prev=NULL;
    newnode->next=head;

    if(head!=NULL)
        head->prev=newnode;

    head=newnode;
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