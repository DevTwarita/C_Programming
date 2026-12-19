//recursion mule stack overflow hou shakto that is the drawback here

#include <stdio.h>
#include <stdlib.h>

//Iteration using while
void Display()
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= 3)
    {
        printf("Jay Ganesh..\n");
        iCnt++;
    }    
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}