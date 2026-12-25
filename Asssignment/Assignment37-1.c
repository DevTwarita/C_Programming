/*
1. Write a program which displays all elements which are perfect from singly 
linear linked list.  

Function Prototype : 
int DisplayPerfect( PNODE Head);  

Input linked list : |11|->|28|->|17|->|41|->|6|->|89|  

Output :  
6 
28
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

int DisplayPerfect(PNODE Head)
{
    int iNo = 0, iCnt = 0, iSum = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
        }

        if(iSum == iNo && iNo > 1)
        {
            printf("%d\t", iNo);
        }

        Head = Head->Next;
    }

    return 0;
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

    DisplayPerfect(first);

    return EXIT_SUCCESS;
}