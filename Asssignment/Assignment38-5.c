/*
5. Write a program which display largest digits of all element from singly 
linear linked list. 

Function Prototype :  
void DisplayLarge( PNODE Head);  

Input linked list : |11|->|250|->|532|->|419|  

Output :   1 5 5 9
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

void DisplayLarge(PNODE Head)
{
    int iNo = 0, iDigit = 0, iLarge = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iLarge = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d  ", iLarge);

        Head = Head->Next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 419);
    InsertFirst(&first, 532);
    InsertFirst(&first, 250);
    InsertFirst(&first, 11);

    DisplayLarge(first);

    return EXIT_SUCCESS;
}