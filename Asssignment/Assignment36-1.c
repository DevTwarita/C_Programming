/*
1. Write a program which search first occurrence of particular element from 
singly linear linked list.  

Function should return position at which element is found.  

Function Prototype : 
int SearchFirstOcc( PNODE Head , int no );  

Input linked list : |10|->|20|->|30|->|40|->|50|->|30|->|70|  

Input element : 30  

Output : 3 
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

int SearchFirstOcc(PNODE Head, int no)
{
    int iPos = 1;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            return iPos;
        }

        Head = Head->Next;
        iPos++;
    }

    return -1;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 70);
    InsertFirst(&first, 30);
    InsertFirst(&first, 50);
    InsertFirst(&first, 40);
    InsertFirst(&first, 30);
    InsertFirst(&first, 20);
    InsertFirst(&first, 10);

    iRet = SearchFirstOcc(first, 30);

    printf("First Occurance of element found at position : %d\n", iRet);
    
    return EXIT_SUCCESS;
}