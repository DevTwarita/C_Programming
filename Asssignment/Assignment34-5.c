/*
5. Write a recursive program which accept number from user and return its  
product of digits.

Input: 523
Output: 30
*/

#include <stdio.h>
#include <stdlib.h>

int Mult(int iNo)
{
    int iDigit = 1;
    static int iFac = 1;

    if(iNo > 0)
    {
        iDigit = iNo % 10;
        iFac = iFac * iDigit;

        iNo = iNo / 10;

        Mult(iNo);
    }

    return iFac;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: \n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("Multiplication of the digits in the number is: %d", iRet);

    return EXIT_SUCCESS;
}