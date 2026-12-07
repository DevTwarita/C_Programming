#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//Pattern printing,string,array,pointer combined

void ReverseDisplay(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    iLength = strlen(str);

    str = str + iLength-1;

    while (iLength != 0)
    {
        printf("%s\n", str);
        str--;
        iLength--;
    }
    
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String: \n");
    scanf("%[^'\n']s", Arr); //regular expression -> [^'\n']

    ReverseDisplay(Arr);    

    return EXIT_SUCCESS;
}