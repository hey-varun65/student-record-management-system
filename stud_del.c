#include "student.h"

void deleteNode(void)
{
    char op,name[50];
    int roll,count=0,found=0;
    SLL del,prev=NULL,temp;

    printf("\033[32m********************\n");

    if(headptr==NULL)
    {
        printf("No Records found\n********************\033[0m\n");
        return;
    }

    printf("R/r : Delete by roll number\n");
    printf("N/n : Delete by name\n");
    printf("Enter your choice: ");
    scanf(" %c",&op);

    if(op=='r'||op=='R')
    {
        printf("Enter roll number to delete:\n");
        scanf("%d",&roll);
    }
    else if(op=='n'||op=='N')
    {
        printf("Enter name to delete:\n");
        scanf(" %49[^\n]",name);

        temp=headptr;

        while(temp)
        {
            if(strcmp(temp->name,name)==0)
            {
                printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                       temp->rollno,temp->name,temp->percentage);
                count++;
            }
            temp=temp->next;
        }

        if(count==0)
        {
            printf("Name is not found\n");
            return;
        }

        printf("Enter roll number to delete:\n");
        scanf("%d",&roll);

        temp=headptr;

        while(temp)
        {
            if(temp->rollno==roll &&
               strcmp(temp->name,name)==0)
            {
                found=1;
                break;
            }
            temp=temp->next;
        }

        if(found==0)
        {
            printf("Invalid roll number for this name\n");
            return;
        }
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    del=headptr;
    prev=NULL;

    while(del)
    {
        if(del->rollno==roll)
        {
            if(headptr==del)
                headptr=del->next;
            else
                prev->next=del->next;

            free(del);
            printf("Record deleted successfully\n");
            return;
        }

        prev=del;
        del=del->next;
    }

    printf("Roll number is not found\n");
}

void deleteAll(void)
{
    int c=1;
    SLL del;

    printf("\033[32m********************\n");

    if(headptr==NULL)
    {
        printf("No Records found\n********************\033[0m\n");
        return;
    }

    while(headptr)
    {
        del=headptr;
        headptr=del->next;
        free(del);

        printf("Deleted node position : %d\n",c++);
    }

    headptr=NULL;

    printf("All nodes are deleted\n");
    printf("********************\033[0m\n");
}
void reverseList(void)
{
    SLL prev=NULL,cur,next;

    if(headptr==NULL)
    {
        printf("No records found\n");
        return;
    }

    cur=headptr;

    while(cur!=NULL)
    {
        next=cur->next;
        cur->next=prev;
        prev=cur;
        cur=next;
    }

    headptr=prev;

    printf("List reversed successfully\n");
}
