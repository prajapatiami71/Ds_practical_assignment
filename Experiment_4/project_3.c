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
    newnode->prev=NULL;

    if(head==NULL)
        head=newnode;
    else
    {
        temp=head;

        while(temp->next!=NULL)
            temp=temp->next;

        temp->next=newnode;
        newnode->prev=temp;
    }
}

void delete()
{
    struct node *temp;

    if(head==NULL)
        printf("\nList is empty");
    else
    {
        temp=head;

        while(temp->next!=NULL)
            temp=temp->next;

        if(temp->prev==NULL)
            head=NULL;
        else
            temp->prev->next=NULL;

        free(temp);
        printf("\nLast node deleted");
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

    insert();
    insert();
    insert();
    delete();
    printf("\nDoubly Linked List: ");
    display();
    getch();
}