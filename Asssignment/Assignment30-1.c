/*
1. Accept N numbers from user and accept one another number as NO , 
return frequency of NO form it. 

Input : N : 6
        No :   66
        Elements : 85 66 3 66 93 88  

Output : TRUE

Input : N : 6
        No :   12
        Elements : 85 11 3 15 11 111  

Output : FALSE
*/

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{ 
    int iCnt = 0;
    BOOL bFlag = FALSE;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = TRUE;
            break;
        }
    }

    return bFlag;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of elements: \n");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements: \n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n",iCnt+1);
        scanf("%d", &p[iCnt]);
    }

    printf("Enter number you want to find: \n");
    scanf("%d", &iValue);

    bRet = Check(p, iSize, iValue);

    if(bRet == TRUE)
    {
        printf("%d is present", iValue);
    }
    else
    {
        printf("%d is not present", iValue);
    }

    free (p);

    return EXIT_SUCCESS;
}