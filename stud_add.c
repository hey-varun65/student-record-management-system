#include "student.h"

void addEnd(void)
{
    SLL new,last,temp;
    int roll=1,found;
    char name[50];

    new=malloc(sizeof(ST));

    if(new==NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    while(1)
    {
        found=0;
        temp=headptr;

        while(temp)
        {
            if(temp->rollno==roll)
            {
                found=1;
                roll++;
                break;
            }
            temp=temp->next;
        }

        if(found==0)
            break;
    }

    new->rollno=roll;

    do
    {
        printf("Enter student name:\n");

        if(scanf(" %49[^\n]",name)!=1)
        {
            printf("Invalid name! Try again.\n");
            continue;
        }

        if(name[0]=='\0')
            printf("Name cannot be empty\n");

    }while(name[0]=='\0');

    strcpy(new->name,name);

    while(1)
    {
        printf("Enter percentage:\n");

        if(scanf("%f",&new->percentage)!=1)
        {
            printf("Invalid input! Enter a number.\n");
            while(getchar()!='\n');
            continue;
        }

        if(new->percentage<0||new->percentage>100)
        {
            printf("Invalid percentage! Enter 0 to 100.\n");
            continue;
        }

        break;
    }

    new->next=NULL;

    if(headptr==NULL)
    {
        headptr=new;
    }
    else
    {
        last=headptr;

        while(last->next)
            last=last->next;

        last->next=new;
    }

    printf("Record added successfully!\n");
    printf("Assigned Roll Number: %d\n",new->rollno);
}
