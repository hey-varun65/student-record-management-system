#include "student.h"

void printNode(void)
{
    SLL ptr;

    if(headptr==NULL)
    {
        printf("No student records available.\n");
        return;
    }

    printf("------------------------------------------------------------\n");
    printf("Roll No.\tName\t\tPercentage\n");
    printf("------------------------------------------------------------\n");

    ptr=headptr;

    while(ptr)
    {
        printf("%d\t\t%-15s%.2f\n",ptr->rollno,ptr->name,ptr->percentage);
        ptr=ptr->next;
    }

    printf("------------------------------------------------------------\n");
}
