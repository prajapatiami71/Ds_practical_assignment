
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertEnd()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
}

void insertBefore()
{
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(pos == 1)
    {
        if(head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while(temp->next != head)
                temp = temp->next;

            newnode->next = head;
            temp->next = newnode;
            head = newnode;
        }
    }
    else
    {
        temp = head;

        for(i = 1; i < pos-1 && temp->next != head; i++)
            temp = temp->next;

        if(temp->next == head)
        {
            printf("Invalid position");
            free(newnode);
            return;
        }

        newnode->next = temp->next;
        temp->next = newnode;
    }
}

void deleteFirst()
{
    struct node *temp, *last;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    if(head->next == head)
    {
        free(head);
        head = NULL;
    }
    else
    {
        last = head;

        while(last->next != head)
            last = last->next;

        temp = head;
        head = head->next;
        last->next = head;

        free(temp);
    }

    printf("\nFirst node deleted");
}

void deleteAfter()
{
    struct node *temp, *del;
    int pos, i;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    temp = head;

    for(i = 1; i < pos && temp->next != head; i++)
        temp = temp->next;

    if(i != pos || temp->next == head)
    {
        printf("Invalid position");
        return;
    }

    del = temp->next;

    if(del == head)
    {
        printf("Invalid position");
        return;
    }

    temp->next = del->next;
    free(del);

    printf("\nNode deleted successfully");
}

void display()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("\nList is empty");
        return;
    }

    temp = head;

    printf("\nCircular Linked List: ");

    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    while(temp != head);

    printf("(Back to Head)\n");
}

void main()
{
    int ch;

    clrscr();

    do
    {
        printf("\n\n1. Insert at End");
        printf("\n2. Insert Before Position");
        printf("\n3. Delete First Node");
        printf("\n4. Delete After Position");
        printf("\n5. Display");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insertEnd();
                    break;

            case 2: insertBefore();
                    break;

            case 3: deleteFirst();
                    break;

            case 4: deleteAfter();
                    break;

            case 5: display();
                    break;

            case 6: printf("Exit");
                    break;

            default: printf("Invalid choice");
        }
    }
    while(ch != 6);

    getch();
}
