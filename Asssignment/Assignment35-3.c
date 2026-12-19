/*
3. Write a recursive program which accept string from user and count number 
of small characters.

Input : HElloWOrlD 

Output : 5
*/

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    int iCount = 0;

    if(*str != '\0' &&  *str != '\n')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount = 1 + Small(str + 1);
        }
        else
        {
            iCount = Small(str +1);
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
    
    iRet = Small(arr); 
    
    printf("%d",iRet); 
    
    return EXIT_SUCCESS; 
}