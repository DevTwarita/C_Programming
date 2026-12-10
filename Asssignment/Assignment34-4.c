/*
4. Write a recursive program which accept number from user and return its 
factorial.

Input: 5
Output: 120
*/

#include <stdio.h>
#include <stdlib.h>

int Factorial(int iNo)
{
    static int iCnt = 1;
    static int iFac = 1;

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
    int iValue = 0, iRet = 0;

    printf("Enter number: \n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);

    printf("Factorial is: %d", iRet);

    return EXIT_SUCCESS;
}