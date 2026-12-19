#include <stdio.h>
#include <stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        Display(iNo);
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