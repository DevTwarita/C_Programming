#include<stdio.h>
#include<stdlib.h>

int main()
{

    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter Number of elements: \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(ptr = NULL) //ISSUE here we used assignment operator
    {
        printf("Error : Unable to alocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter the elements: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    //Function call

    free (ptr);

    return EXIT_SUCCESS;
}