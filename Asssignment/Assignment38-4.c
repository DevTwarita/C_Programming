/*
4. Write a program which display smallest digits of all element from singly 
linear linked list. 

Function Prototype : 
void DisplaySmall( PNODE Head);  

Input linked list : |11|->|250|->|532|->|415|  

Output : 1  0  2  1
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

void DisplaySmall(PNODE Head)
{
    int iNo = 0, iDigit = 0, iSmall = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iSmall = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d  ", iSmall);

        Head = Head->Next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 415);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    DisplaySmall(first);

    return EXIT_SUCCESS;
}