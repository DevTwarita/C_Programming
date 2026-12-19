#include <stdio.h>
#include <stdlib.h>

//input   = 4 
//Output  = (1 * 2 * 3 * 4) 24

int Factorial(int iNo)
{
    int iCnt = 0, iFac = 1;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        iFac = iFac * iCnt;

        iCnt++;
    }

    return iFac;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the frequnecy: \n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);

    printf("Factorial is: %d", iRet);

    return EXIT_SUCCESS;
}