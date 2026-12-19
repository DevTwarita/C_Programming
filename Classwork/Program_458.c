#include <stdio.h>
#include <stdlib.h>

//static is not allowed in java so we cant control recursion
//if the loacl variable is auto tyachi memory stack frame madhe jate
//static chi memory stack section madhe nahi jaat
//static local variable prserves the variable across 

void Display()
{
    static int iCnt = 0; //static is storage class which is used to preserve the variable
    printf("Jay Ganesh %d\n", iCnt);
    iCnt++;
    Display();   
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}