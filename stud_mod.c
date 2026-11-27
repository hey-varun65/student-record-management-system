#include "student.h"

void searchNode(void)
{
        char op,name[50];
        int roll,count=0,found=0;
        float per;
        SLL ptr;

        printf("\033[32m************************\n");

        if(headptr==NULL)
        {
                printf("No Records found\n************************\033[0m\n");
                return;
        }

        printf("Enter which record to search for modification\n");
        printf("R/r : Search by roll number\n");
        printf("N/n : Search by name\n");
        printf("P/p : Search by percentage\n");
        printf("Enter your choice: ");
        scanf(" %c",&op);

        if(op=='r'||op=='R')
        {
                printf("Enter roll number to search:\n");
                scanf("%d",&roll);

                ptr=headptr;
                while(ptr)
                {
                        if(ptr->rollno==roll)
                        {
                                found=1;
                                break;
                        }
                        ptr=ptr->next;
                }
        }
        else if(op=='n'||op=='N')
        {
                printf("Enter name to search:\n");
                scanf(" %[^\n]",name);

                ptr=headptr;
                while(ptr)
                {
                        if(strcmp(ptr->name,name)==0)
                        {
                                printf("%d %s %f\n",
                                                ptr->rollno,ptr->name,ptr->percentage);
                                count++;
                                roll=ptr->rollno;
                        }
                        ptr=ptr->next;
                }

                if(count>1)
                {
                        printf("Enter roll number to modify:\n");
                        scanf("%d",&roll);
                }

                if(count>0)
                        found=1;
        }
        else if(op=='p'||op=='P')
        {
                printf("Enter percentage to search:\n");
                scanf("%f",&per);

                ptr=headptr;
                while(ptr)
                {
                        if(ptr->percentage==per)
                        {
                                printf("%d %s %.2f\n",
                                                ptr->rollno,ptr->name,ptr->percentage);
                                count++;
                                roll=ptr->rollno;
                        }
                        ptr=ptr->next;
                }

                if(count>1)
                {
                        printf("Enter roll number to modify:\n");
                        scanf("%d",&roll);
                }

                if(count>0)
                        found=1;
        }
        else
        {
                printf("Invalid choice\n");
                return;
        }

        if(found==0)
        {
                printf("Record not found\n");
                return;
        }

        ptr=headptr;
        while(ptr)
        {
                if(ptr->rollno==roll)
                {
                        if(op=='n'||op=='N')
                        {
                                if(strcmp(ptr->name,name)!=0)
                                {
                                        ptr=ptr->next;
                                        continue;
                                }
                        }

                        if(op=='p'||op=='P')
                        {
                                if(ptr->percentage!=per)
                                {
                                        ptr=ptr->next;
                                        continue;
                                }
                        }

                        printf("\nCurrent Details:\n");
                        printf("%d %s %.2f\n",
                                        ptr->rollno,ptr->name,ptr->percentage);

                        printf("Enter updated name:\n");
                        scanf(" %49[^\n]",ptr->name);

                        do
                        {
                                printf("Enter updated percentage:\n");
                                scanf("%f",&ptr->percentage);

                                if(ptr->percentage<0||ptr->percentage>100)
                                        printf("Invalid percentage! Enter 0 to 100.\n");

                        }while(ptr->percentage<0||ptr->percentage>100);

                        printf("Record modified successfully\n");
                        return;
                }
                ptr=ptr->next;
        }

        printf("Record not found for the given selection\n");
}

void sortData(void)
{
    char op;
    int i,j,c,swap;
    SLL p1,p2,temp;

    printf("\n*** SORT DATA ***\n");

    if(headptr==NULL)
    {
        printf("No records found\n");
        return;
    }

    printf("N/n : Sort with name\n");
    printf("P/p : Sort with percentage\n");
    printf("Enter your choice: ");
    scanf(" %c",&op);

    if(op!='n'&&op!='N'&&op!='p'&&op!='P')
    {
        printf("Invalid choice\n");
        return;
    }

    c=0;
    p1=headptr;

    while(p1)
    {
        c++;
        p1=p1->next;
    }

    for(i=0;i<c-1;i++)
    {
        p1=headptr;

        for(j=0;j<c-1-i;j++)
        {
            p2=p1->next;

            if((op=='n'||op=='N') &&
               strcmp(p1->name,p2->name)>0)
            {
                swap=1;
            }
            else if((op=='p'||op=='P') &&
                    p1->percentage<p2->percentage)
            {
                swap=1;
            }
            else
            {
                swap=0;
            }

            if(swap)
            {
                if(p1==headptr)
                    headptr=p2;
                else
                {
                    temp=headptr;
                    while(temp->next!=p1)
                        temp=temp->next;

                    temp->next=p2;
                }

                p1->next=p2->next;
                p2->next=p1;
            }
            else
                p1=p1->next;
        }
    }

    printf("Records sorted successfully\n");
}
