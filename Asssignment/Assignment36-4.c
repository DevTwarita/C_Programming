/*
4. Write a program which return largest element from singly linear linked 
list.

Function Prototype : 
int Maximum( PNODE Head);  

Input linked list : |110|->|230|->|320|->|240|

Output:320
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

int Maximum(PNODE Head)
{
    int iMax = 0;

    if(Head == NULL)
    {
        return -1;
    }

    iMax = Head ->Data;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iMax = Head->Data;
        }

        Head = Head->Next;
    }

    return iMax;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    iRet = Maximum(first);

    printf("Largest element from the linked list is: %d\n", iRet);
    
    return EXIT_SUCCESS;
}