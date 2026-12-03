
#include<stdio.h>
#include<conio.h>

#define SIZE 10

int hashTable[SIZE];

void initialize()
{
    int i;

    for(i=0;i<SIZE;i++)
        hashTable[i]=-1;
}

void insert()
{
    int key,index,i;

    printf("\nEnter key: ");
    scanf("%d",&key);

    index=key%SIZE;

    for(i=0;i<SIZE;i++)
    {
        if(hashTable[index]==-1)
        {
            hashTable[index]=key;
            printf("\nKey inserted at index %d",index);
            return;
        }

        index=(index+1)%SIZE;
    }

    printf("\nHash table is full.");
}

void display()
{
    int i;

    printf("\n\nHash Table\n");

    printf("\nIndex\tValue");

    for(i=0;i<SIZE;i++)
    {
        printf("\n%d\t",i);

        if(hashTable[i]==-1)
            printf("Empty");
        else
            printf("%d",hashTable[i]);
    }
}

void main()
{
    int ch;

    clrscr();

    initialize();

    do
    {
        printf("\n\n1. Insert");
        printf("\n2. Display");
        printf("\n3. Exit");

        printf("\nEnter choice: ");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: insert();
                    break;

            case 2: display();
                    break;

            case 3: printf("\nExit.");
                    break;

            default: printf("\nInvalid choice.");
        }

    }while(ch!=3);

    getch();
}
