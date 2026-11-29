#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize = 0; //for length of array

    printf("Enter number of elements you want: \n");
    scanf("%D", &iSize);

    //step 1 :Allocate the memory 
    ptr = (int *)malloc(sizeof(int)* iSize); //int* is typecasting //allocating memory dynamically

    //Step 2: use the memory

    //Step 3: free the memory
    free(ptr);

    return EXIT_SUCCESS;
}