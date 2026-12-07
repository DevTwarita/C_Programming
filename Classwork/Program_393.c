#include<stdio.h>
#include<stdlib.h>

void Reverse(int Arr[], int iLength)
{
    int iTemp = 0;    
    int *Start = NULL, *End = NULL;

    Start = Arr; //address of first element
    End = &(Arr[iLength-1]); // End = Arr + (iLength-1); //address of last element

    while(Start < End)
    {
        iTemp = *Start; //*start or *end means value of the element its pointing to
        *Start = *End;
        *End = iTemp;
        
        Start++;
        End--; 
    }
}

//Time Complexity = O(N/2)

//now we know length of ilength but if we dont know the length of the array??
//we can ask interviewver that which language you are asking for
//-> we will not be able to do anything, in c, c++, but we can do in java and python
//because java python has length of array as a default keyword

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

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

    Reverse(ptr, iSize);
    printf("Array after reversal: \n");
    
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    free (ptr);

    return EXIT_SUCCESS;
}