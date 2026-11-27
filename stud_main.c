#include "student.h"

SLL headptr=NULL;

int main()
{
    char op;

    loadFile();

    while(1)
    {
        printf("\033[33m My dear! Enter your choice...\n");
        printf("******** STUDENT RECORD MENU ********\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all the records\n");
        printf("r/R : Reverse the list\n");
        printf("Enter your choice: \033[0m");

        scanf(" %c",&op);

        switch(op)
        {
            case 'a':
            case 'A':addEnd();
                     break;

            case 'd':
            case 'D':deleteNode();
                     break;

            case 's':
            case 'S':printNode();
                     break;

            case 'm':
            case 'M':searchNode();
                     break;

            case 'v':
            case 'V':saveFile();
                     break;

            case 'e':
            case 'E':exitProgram();
                     break;

            case 't':
            case 'T':sortData();
                     break;

            case 'l':
            case 'L':deleteAll();
                     break;

            case 'r':
            case 'R':reverseList();
                     break;

            default:
                printf("\033[31;1mWarning: Unknown operation!\033[0m\n");
        }
    }

    return 0;
}

void exitProgram(void)
{
    char op;

    printf("S/s : Save and exit\n");
    printf("E/e : Exit without saving\n");
    printf("Enter your choice: ");
    scanf(" %c",&op);

    switch(op)
    {
        case 's':
        case 'S':
            saveFile();
            deleteAll();
            printf("Exiting program...\n");
            exit(0);

        case 'e':
        case 'E':
            deleteAll();
            printf("Exiting without saving...\n");
            exit(0);

        default:
            printf("Invalid choice!\n");
    }
}
