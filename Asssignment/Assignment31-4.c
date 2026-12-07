/*
4. Accept N numbers from user and display all such numbers which contains  
3 digits in it.

Input : N        :  6 
        Elements : 8225 665 3 76 953 858  

Output: 665 953 858
*/

#include<stdio.h>
#include<stdlib.h>

void Digits(int Arr[], int iLength)
{
   int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= 100 && Arr[iCnt] < 1000)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}

int main()
{
    int iLength = 0, iCnt = 0;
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

    Digits(p, iLength);

    free (p);

    return EXIT_SUCCESS;
}