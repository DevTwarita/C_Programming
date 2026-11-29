#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       printf("%d\n", Arr[iCnt]);
    }    
}

int main()
{
    int Brr[7] = {11,21,51,101,111};

    Display(Brr,5); //Display(100, 5); 100 is imaginary address and 5 is length

    return EXIT_SUCCESS;
}