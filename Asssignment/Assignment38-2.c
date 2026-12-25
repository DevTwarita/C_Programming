/*
2. Write a program which display all palindrome elements of singly linked 
list.  

Function Prototype : 
void DisplayPallindrome( PNODE Head);  

Input linked list : |11|->|28|->|17|->|414|->|6|->|89|  

Output :  11 6 414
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

void DisplayPallindrome(PNODE Head)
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

        if(Head->Data == iRev)
        {
            printf("%d ", Head->Data);
        }

        Head = Head->Next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 414);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    DisplayPallindrome(first);

    return EXIT_SUCCESS;
}