#include <stdio.h>
#include <stdlib.h>

//input   = 4 
//Output  = (1+ 2 + 3 + 4) 10

int Addition(int iNo)
{
    int iCnt = 0, iSum = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++;
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the frequnecy: \n");
    scanf("%d", &iValue);

    iRet = Addition(iValue);

    printf("Addition is: %d", iRet);

    return EXIT_SUCCESS;
}