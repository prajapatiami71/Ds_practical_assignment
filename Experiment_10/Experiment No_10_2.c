
#include<stdio.h>
#include<conio.h>

void main()
{
    FILE *fp;
    char name[30];
    int roll;
    float marks;

    clrscr();

    fp=fopen("student.txt","w");

    if(fp==NULL)
    {
        printf("File cannot be opened.");
        getch();
        return;
    }

    printf("Enter student name: ");
    scanf("%s",name);

    printf("Enter roll number: ");
    scanf("%d",&roll);

    printf("Enter marks: ");
    scanf("%f",&marks);

    fprintf(fp,"Student Name: %s\n",name);
    fprintf(fp,"Roll Number: %d\n",roll);
    fprintf(fp,"Marks: %.2f\n",marks);

    fclose(fp);

    printf("\nData successfully written into file.");

    getch();
}
