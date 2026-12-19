#include <stdio.h>
#include <stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
    }    
}

int main()
{
    int iValue = 0;

    printf("Enter the frequnecy: \n");
    scanf("%d", &iValue);

    Display(iValue);

    printf("\nEnd of main");

    return EXIT_SUCCESS;
}