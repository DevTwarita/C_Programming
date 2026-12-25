/*
2. Write a program which search last occurrence of particular element from 
singly linear linked list.  
Function should return position at which element is found.  

Function Prototype : 
int SearchLastOcc( PNODE Head, int no );  

Input linked list : |10|->|20|->|30|->|40|->|50|->|30|->|70|  

Input element : 30  

Output : 6  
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

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1;
    int iLastPos = -1;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            iLastPos = iPos;
        }

        Head = Head->Next;
        iPos++;
    }

    return iLastPos;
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

    iRet = SearchLastOcc(first, 30);

    printf("Last occurance of element found at position : %d\n", iRet);
    
    return EXIT_SUCCESS;
}