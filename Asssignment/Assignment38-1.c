/*
1. Write a program which reverse each element of singly linked list.  

Function Prototype : 
void Reverse( PNODE Head);  

Input linked list : |11|->|28|->|17|->|41|->|6|->|89|  

Output :  |11|->|82|->|71|->|14|->|6|->|98|
*/

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Next = NULL;
    newn -> Data = iNo;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> Next = *Head;
        *Head = newn;
    }
}

void Reverse(PNODE Head)
{
    int iNo = 0, iDigit = 0, iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        Head->Data = iRev;

        Head = Head->Next;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d|->", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    printf("Linked list before reversing:\n");
    Display(first);

    Reverse(first);

    printf("Linked list after reversing:\n");
    Display(first);

    return EXIT_SUCCESS;
}