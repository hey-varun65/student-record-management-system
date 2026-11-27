#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Structure definition */
typedef struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
}ST;

typedef ST *SLL;

/* Global head pointer declaration */
extern SLL headptr;

/* Function declarations */
void addEnd(void);
void deleteNode(void);
void printNode(void);
void searchNode(void);
void saveFile(void);
void loadFile(void);
void sortData(void);
void deleteAll(void);
void reverseList(void);
void exitProgram(void);

#endif
