#include<stdio.h>
#include<stdlib.h>

//Pattern printing,string,array,pointer combined

strrevx(char *str)
{
    int iLength = 0;
    int iCnt = 0;
    char *start = str; //ithe base address copy karun thevla so that we dont loose this //pointing to base address
    char *end = NULL; //for copying the reverse traversal
    char temp = '\0';

    while (*str != '\0')
    {
        iLength++;
        str++;
    }

    str--; //its now pointing to the element before \0

    end = str;

    while (start<end)
    {
        temp =*start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String: \n");
    scanf("%[^'\n']s", Arr); //regular expression -> [^'\n']

    strrevx(Arr);

    printf("Reverse String is: %s\n", Arr);

    return EXIT_SUCCESS;
}

//some of the compiler has error -> this program is to solve that error