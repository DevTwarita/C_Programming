//recursion mule stack overflow hou shakto that is the drawback here

#include <stdio.h>
#include <stdlib.h>

void Display()
{
    int iCnt = 0;

    iCnt = 1;
    if(iCnt <= 3)
    {
        printf("Jay Ganesh..\n");
        iCnt++;
        Display();
    }    
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}

//Main -> Display() call hoil -> Display() madhe gel ki if condition run hoil -> if madhe Display la call kelay to parat display la call karel