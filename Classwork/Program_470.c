#include <stdio.h>
#include <stdlib.h>

long int Factorial(int iNo)
{
    static int iCnt = 1;
    static long int iFac = 1;

    if(iCnt <= iNo)
    {
        iFac = iFac * iCnt;
        iCnt++;
        Factorial(iNo);
    }
    
    return iFac;
}

int main()
{
    int iValue = 0;
    long int iRet = 0;

    printf("Enter the frequnecy: \n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);

    printf("Factorial is: %ld", iRet);

    return EXIT_SUCCESS;
}