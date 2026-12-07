//palindrome of array: ulta kel tari same

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int Arr[], int iLength)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;

    iStart = 0; //address of first element
    iEnd = iLength - 1; // End = Arr + (iLength-1); //address of last element

    bFlag = true;
    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;
        }        
        iStart++;
        iEnd--; 
    }
    return bFlag;
}
  
int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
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

    bRet = CheckPalindrome(ptr, iSize);
    
    if(bRet) //if(true) or if(false)
    {
        printf("Array is a palindrome");
    }
    else
    {
        printf("Array is not a palindrome");
    }   

    free (ptr);

    return EXIT_SUCCESS;
}