#include <stdio.h>
#include <stdlib.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 4)
    {
        printf("*\t");
        iCnt++;
        Display();
    }    
}

int main()
{
    Display();

    printf("\nEnd of main");

    return EXIT_SUCCESS;
}