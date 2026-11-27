#include "student.h"

void saveFile(void)
{
    FILE *fp;
    SLL ptr;

    fp=fopen("student.dat","w");

    if(fp==NULL)
    {
        printf("File opening failed\n");
        return;
    }

    ptr=headptr;

    while(ptr)
    {
        fprintf(fp,"%d|%s|%.2f\n",
                ptr->rollno,ptr->name,ptr->percentage);

        ptr=ptr->next;
    }

    fclose(fp);

    printf("Student records saved successfully\n");
}

void loadFile(void)
{
    FILE *fp;
    SLL new,last;
    char line[150];

    fp=fopen("student.dat","r");

    if(fp==NULL)
    {
        headptr=NULL;
        return;
    }

    while(fgets(line,sizeof(line),fp))
    {
        new=malloc(sizeof(ST));

        if(new==NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);
            return;
        }

        if(sscanf(line,"%d|%49[^|]|%f",
                  &new->rollno,new->name,&new->percentage)!=3)
        {
            free(new);
            continue;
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
    }

    fclose(fp);

    printf("Student records loaded successfully\n");
}
