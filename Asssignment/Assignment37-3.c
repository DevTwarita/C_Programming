/*
3. Write a program which returns addition of all even element from singly 
linear linked list.  

Function Prototype : 
int AdditionEven( PNODE Head);  

Input linked list : |11|->|20|->|32|->|41|  

Output : 52 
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

int AdditionEven(PNODE Head)
{
    int iSum = 0;

    while(Head != NULL)
    {
        if(Head->Data % 2 == 0)
        {
            iSum = iSum + Head->Data;
        }

        Head = Head->Next;
    }

    return iSum;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    iRet = AdditionEven(first);

    printf("Addition of even elements is: %d\n", iRet);

    return EXIT_SUCCESS;
}