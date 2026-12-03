#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//linear search algorithm

bool SearchElement(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    bool bFlag = false;

    iCnt = 0;

    while(iCnt < iLength)
    {
        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break; //early exit
        }
        iCnt++;
    }

    return bFlag;
}

//time complexity = O(N)

int main()
{

    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    bool bRet = false;

    printf("Enter Number of elements: \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : Unable to alocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    printf("Enter the number that you want to search: \n");
    scanf("%d", &iValue);

    bRet = SearchElement(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("element is present\n");
    }
    else
    {
        printf("Element is not present\n");
    }
    
    free (ptr);

    return EXIT_SUCCESS;
}