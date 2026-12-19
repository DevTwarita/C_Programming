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
    Display(5);

    printf("\nEnd of main");

    return EXIT_SUCCESS;
}