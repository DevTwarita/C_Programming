/*
5. Accept N numbers from user and return product of all odd elements.

Input : N        : 6 
        Elements : 15 66 3 70 10 88  
Output : 45 

Input : N        : 6    
        Elements : 44 66 72 70 10 88  
Output : 0 

*/

#include <stdio.h>
#include <stdlib.h>

int Product(int Arr[], int iLength)
{
    int iCnt = 0, iOdd = 1, iTemp = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 1)
        {
            iOdd = Arr[iCnt] * iOdd;
            iTemp = 1;
        }
    }

    if(iTemp == 0)
    {
        iOdd = 0;    
    }

    return iOdd;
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

    iRet = Product(p, iLength);

    if(iRet == 0)
    {
        printf("There are no Odd numbers in the given elements and hence ");
        printf("Product is %d", iRet);
        return EXIT_FAILURE;
    }

    printf("Product of odd elements is %d", iRet);

    free(p);   

    return EXIT_SUCCESS;
}