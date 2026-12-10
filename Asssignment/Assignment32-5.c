/*
5. Write a recursive program which display below pattern.  

Output : a  b   c   d   e   f
*/

#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;
    static char ch = 'a';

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
