/*
5. Write a recursive program which display below pattern.  

Input: 6

Output : a  b   c   d   e   f
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'a';

    while(iCnt <= iNo)
    {
        printf("%c\t", ch);
        iCnt++;
        ch++;
        Display(iNo);
    }    
}

int main()
{
    int iValue = 0;

    printf("Enter number: \n"); 
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
