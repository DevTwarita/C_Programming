/*
3. Accept N numbers from user and accept one another number as NO , 
return index of last occurrence of that NO. 

Input : N : 6
        No :   66
        Elements : 85 66 3 66 93 88  

Output : 3

Input : N : 6
        No :  12
        Elements : 85 11 3 15 11 111  

Output : -1
*/

#include <stdio.h>
#include <stdlib.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iInd = -1;

    for (iCnt = 0; (Arr != NULL) && (iCnt < iLength); iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iInd = iCnt;
        }
    }

    if (iCnt == iLength)
    {
        iCnt = iInd;
    }

    return iInd;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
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

    printf("Enter number you want to find: \n");
    scanf("%d", &iValue);

    iRet = LastOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("Last occurance of number %d is %d", iValue ,iRet);
    }

    free (p);

    return EXIT_SUCCESS;
}