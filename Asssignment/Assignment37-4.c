/*
4. Write a program which return second maximum element from singly linear 
linked list.  

Function Prototype : 
int SecMaximum( PNODE Head);  

Input linked list : |110|->|230|->|320|->|240|  

Output : 240 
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

int SecMaximum(PNODE Head)
{
    int iMax = 0, iSecMax = 0;

    if(Head == NULL || Head->Next == NULL)
    {
        return -1;
    }

    iMax = Head->Data;
    iSecMax = -2147483648;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecMax = iMax;
            iMax = Head->Data;
        }
        else if(Head->Data > iSecMax && Head->Data != iMax)
        {
            iSecMax = Head->Data;
        }

        Head = Head->Next;
    }

    if(iSecMax == -2147483648)
    {
        return -1;
    }

    return iSecMax;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    iRet = SecMaximum(first);

    printf("Second maximum element is: %d\n", iRet);

    return EXIT_SUCCESS;
}