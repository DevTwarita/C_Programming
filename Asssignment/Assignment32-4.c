/*
4. Write a recursive program which display below pattern.  

Output : A  B   C   D   E   F
*/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;
    static char ch = 'A';

    if(iCnt <= 6)
    {
        printf("%c\t", ch);
        iCnt++;
        ch++;
        Display();
    }    
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}
