
#include<stdio.h>
#include<conio.h>

void main()
{
    int a[50], n, i, key, flag=0;

    clrscr();

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(a[i] == key)
        {
            flag=1;
            break;
        }
    }

    if(flag == 1)
    {
        printf("\nElement found at position %d",i+1);
    }
    else
    {
        printf("\nElement not found.");
    }

    getch();
}
