#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{
    int iCnt = 0;

    printf("Elements of the array are: \n");
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       printf("%d\n", Arr[iCnt]);
    }    
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0; //for length of array and loop counter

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

    Display(ptr,iSize);

    //Step 3: free the memory
    free(ptr);

    return EXIT_SUCCESS;
}