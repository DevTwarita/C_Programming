/*
5. Accept N numbers from user and display summation of digits of each 
number.

Input : N        :  6 
        Elements : 8225 665 3 76 953 858  

Output : 17 17 3 13 17 21 
*/

#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
   int iCnt = 0, iSum = 0, iDigit = 0, iTemp = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        iTemp = Arr[iCnt];

        iSum = 0;
        while (iTemp > 0)
        {
            iDigit = iTemp % 10;
            iSum = iSum + iDigit;
            iTemp = iTemp / 10;
        }

        printf("%d\t", iSum);
    }
    
    printf("\n");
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

    DigitsSum(p, iLength);

    free (p);

    return EXIT_SUCCESS;
}