/*
3. Write a recursive program which display below pattern.  

Output : 5  4   3   2   1
*/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t", iCnt);
        iCnt--;
        Display();
    }    
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}
