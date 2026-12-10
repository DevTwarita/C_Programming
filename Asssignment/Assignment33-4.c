/*
4. Write a recursive program which display below pattern.  

Input: 6

Output : A  B   C   D   E   F
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'A';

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
