
#include<stdio.h>
#include<conio.h>

void main()
{
    int a[50], n, i, key;
    int low, high, mid, flag=0;

    clrscr();

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter elements in ascending order:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d",&key);

    low=0;
    high=n-1;

    while(low <= high)
    {
        mid=(low+high)/2;

        if(a[mid] == key)
        {
            flag=1;
            break;
        }
        else if(key < a[mid])
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }

    if(flag == 1)
    {
        printf("\nElement found at position %d",mid+1);
    }
    else
    {
        printf("\nElement not found.");
    }

    getch();
}
