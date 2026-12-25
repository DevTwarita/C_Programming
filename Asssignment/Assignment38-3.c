/*
3. Write a program which display product of all digits of all element from 
singly linear linked list. (Don’t consider 0)  

Function Prototype : 
void DisplayProduct( PNODE Head);  

Input linked list : |11|->|20|->|32|->|41|  

Output :   1 2 6 4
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

void DisplayProduct(PNODE Head)
{
    int iNo = 0, iDigit = 0, iMult = 1;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMult = 1;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iMult = iMult * iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d ", iMult);

        Head = Head->Next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    DisplayProduct(first);

    return EXIT_SUCCESS;
}