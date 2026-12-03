
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node
{
    int info;
    struct node *link;
};

struct node *start = NULL;

void insert_front()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->info);

    newnode->link = start;
    start = newnode;

    printf("\nNode inserted at front.");
}

void insert_end()
{
    struct node *newnode,*temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->info);

    newnode->link = NULL;

    if(start == NULL)
        start = newnode;
    else
    {
        temp = start;

        while(temp->link != NULL)
            temp = temp->link;

        temp->link = newnode;
    }

    printf("\nNode inserted at end.");
}

void insert_sorted()
{
    struct node *newnode,*temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d",&newnode->info);

    if(start == NULL || newnode->info <= start->info)
    {
        newnode->link = start;
        start = newnode;
    }
    else
    {
        temp = start;

        while(temp->link != NULL &&
              temp->link->info < newnode->info)
        {
            temp = temp->link;
        }

        newnode->link = temp->link;
        temp->link = newnode;
    }

    printf("\nNode inserted in ascending order.");
}

void delete_first()
{
    struct node *temp;

    if(start == NULL)
    {
        printf("\nList is empty.");
        return;
    }

    temp = start;
    start = start->link;
    free(temp);

    printf("\nFirst node deleted.");
}

void delete_before()
{
    struct node *temp,*del;
    int pos,i;

    if(start == NULL || start->link == NULL)
    {
        printf("\nDeletion not possible.");
        return;
    }

    printf("Enter position: ");
    scanf("%d",&pos);

    if(pos <= 1)
    {
        printf("\nInvalid position.");
        return;
    }

    if(pos == 2)
    {
        delete_first();
        return;
    }

    temp = start;

    for(i=1; i<pos-2 && temp!=NULL; i++)
        temp = temp->link;

    if(temp == NULL || temp->link == NULL ||
       temp->link->link == NULL)
    {
        printf("\nInvalid position.");
        return;
    }

    del = temp->link;
    temp->link = del->link;
    free(del);

    printf("\nNode before position %d deleted.",pos);
}

void delete_after()
{
    struct node *temp,*del;
    int pos,i;

    if(start == NULL)
    {
        printf("\nList is empty.");
        return;
    }

    printf("Enter position: ");
    scanf("%d",&pos);

    if(pos < 1)
    {
        printf("\nInvalid position.");
        return;
    }

    temp = start;

    for(i=1; i<pos && temp!=NULL; i++)
        temp = temp->link;

    if(temp == NULL || temp->link == NULL)
    {
        printf("\nNo node exists after this position.");
        return;
    }

    del = temp->link;
    temp->link = del->link;
    free(del);

    printf("\nNode after position %d deleted.",pos);
}

void display()
{
    struct node *temp;

    if(start == NULL)
    {
        printf("\nList is empty.");
        return;
    }

    temp = start;

    printf("\nLinked List: ");

    while(temp != NULL)
    {
        printf("%d -> ",temp->info);
        temp = temp->link;
    }

    printf("NULL");
}

void main()
{
    int ch;

    clrscr();

    do
    {
        printf("\n\n--- SINGLY LINKED LIST ---");
        printf("\n1. Insert at Front");
        printf("\n2. Insert at End");
        printf("\n3. Insert in Ascending Order");
        printf("\n4. Delete First Node");
        printf("\n5. Delete Node Before Position");
        printf("\n6. Delete Node After Position");
        printf("\n7. Display");
        printf("\n8. Exit");

        printf("\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: insert_front();
                    break;

            case 2: insert_end();
                    break;

            case 3: insert_sorted();
                    break;

            case 4: delete_first();
                    break;

            case 5: delete_before();
                    break;

            case 6: delete_after();
                    break;

            case 7: display();
                    break;

            case 8: printf("\nExit.");
                    break;

            default: printf("\nInvalid choice.");
        }

    }while(ch != 8);

    getch();
}
