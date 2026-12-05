/*
4. Accept N numbers from user and accept Range, Display all elements from 
that range

Input : N        : 6
        Start    : 60
        End      : 90
        Elements : 85 66 3 76 93 88  

Output : 66   76   88

Input : N        : 6
        Start    : 30
        End      : 50
        Elements : 85 66 3 66 93 88  

Output :
*/

#include <stdio.h>
#include <stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    if(iStart > iEnd)
    {
        printf("Invvalid range: Starting point should be smaller than Ending point");
        return ;
    }

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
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

    printf("Enter Starting point: \n");
    scanf("%d", &iValue1);

    printf("Enter Ending point: \n");
    scanf("%d", &iValue2);

    Range(p, iSize, iValue1, iValue2);

    free (p);

    return EXIT_SUCCESS;
}