/*
2. Write a program which displays all elements which are prime from singly 
linear linked list.  

Function Prototype : 
int DisplayPrime( PNODE Head);  

Input linked list : |11|->|20|->|17|->|41|->|22|->|89|  

Output :  11 17 41 89 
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

int DisplayPrime(PNODE Head)
{
    int iNo = 0, iCnt = 0, iFlag = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iFlag = 1;

        if(iNo <= 1)
        {
            iFlag = 0;
        }
        else
        {
            for(iCnt = 2; iCnt <= iNo / 2; iCnt++)
            {
                if(iNo % iCnt == 0)
                {
                    iFlag = 0;
                    break;
                }
            }
        }

        if(iFlag == 1)
        {
            printf("%d ", iNo);
        }

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 89);
    InsertFirst(&first, 22);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    DisplayPrime(first);

    return EXIT_SUCCESS;
}