/*
2. Accept N numbers from user and return the smallest number.

Input : N        :  6 
        Elements : 85 66 3 66 93 88  

Output: 3
*/

#include<stdio.h>
#include<stdlib.h>

int Minimum(int Arr[], int iLength)
{
   int iCnt = 0, iMin = 0;

    for(iCnt = 0 , iMin = Arr[0]; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;
}

int main()
{
    int iLength = 0, iRet = 0, iCnt = 0;
    int *p = NULL;
    
    printf("Enter number of elements: \n");
    scanf("%d", &iLength);

    p = (int*)malloc(iLength * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n", iLength);

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("Enter element : %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Minimum(p, iLength);

    printf("Smallest Number is %d", iRet);

    free (p);

    return EXIT_SUCCESS;
}