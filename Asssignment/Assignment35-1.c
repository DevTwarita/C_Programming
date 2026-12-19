/*
1.  Write a recursive program which accept string from user and count white 
spaces. 

Input :  HE llo WOr lD  

Output : 3
*/

#include<stdio.h>
#include<stdlib.h>


int WhiteSpace(char *str)
{
    int iCount = 0;

    if(*str != '\0' && *str != '\n')
    {
        if(*str == ' ')
        {
            iCount = 1 + WhiteSpace(str + 1);
        }
        else
        {
            iCount = WhiteSpace(str + 1);
        }
    }

    return iCount;
}


int main() 
{ 
    int iRet = 0; 
    char arr[20];

    printf("Enter string:\n"); 
    scanf("%[^'\n']s", arr);
    
    iRet = WhiteSpace(arr); 
    
    printf("%d",iRet); 
    
    return EXIT_SUCCESS; 
}