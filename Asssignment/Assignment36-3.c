/*
3. Write a program which returns addition of all element from singly linear 
linked list.

Function Prototype : 
int Addition( PNODE Head);  

Input linked list : |10|->|20|->|30|->|40|  

Output : 100 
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

int Addition(PNODE Head)
{
    int iRet = 0;

    while(Head != NULL)
    {
        iRet = iRet + Head->Data;
        Head = Head->Next;
    }

    return iRet;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 40);
    InsertFirst(&first, 30);
    InsertFirst(&first, 20);
    InsertFirst(&first, 10);

    iRet = Addition(first);

    printf("Addition of the elements present in the Linked list is: %d\n", iRet);
    
    return EXIT_SUCCESS;
}