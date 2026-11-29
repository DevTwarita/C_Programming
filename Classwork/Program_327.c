#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[],int iLength)
{
    int iSum = 0, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0; //for length of array and loop counter

    printf("Enter number of elements you want: \n");
    scanf("%D", &iSize);

    //step 1 :Allocate the memory 
    ptr = (int *)malloc(sizeof(int)* iSize); //int* is typecasting

    //Step 2: use the memory
    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = Summation(ptr,iSize);

    printf("Addition of all elements : %d\n", iRet);

    //Step 3: free the memory
    free(ptr);

    return EXIT_SUCCESS;
}