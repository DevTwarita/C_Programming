/*
5. Accept N numbers from user and accept one another number as NO , 
return frequency of NO form it. 

Input : N : 6
        No :   66
        Elements : 85 66 3 66 93 88  

Output : 2

Input : N : 6
        No :   66
        Elements : 85 11 3 15 11 111  

Output : 0
*/

#include <stdio.h>
#include <stdlib.h>

int Frequency(int Arr[], int iLength, int iNo) 
{ 
    int iCnt = 0, iCount = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return iCount;
} 

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iNo = 0;
    int *p = NULL;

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

    printf("Enter number you want to find frequency of: \n");
    scanf("%d", &iNo);

    iRet = Frequency(p, iSize, iNo);

    printf("Frequency of %d is: %d\n", iNo ,iRet);

    free (p);

    return EXIT_SUCCESS;
}