/*
4. Accept N numbers from user and return frequency of 11 form it. 

Input :  N :   6
        Elements : 85 66 11 80 93 88  

Output : 0

Input :  N :   6
        Elements : 85 66 3 80 93 88  

Output : 2
*/

#include <stdio.h>
#include <stdlib.h>

int Frequency(int Arr[], int iLength) 
{ 
    int iCnt = 0, iCount = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }
    }

    return iCount;
} 

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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

    iRet = Frequency(p, iSize);

    printf("Frequency of 11 is: %d\n", iRet);

    free (p);

    return EXIT_SUCCESS;
}