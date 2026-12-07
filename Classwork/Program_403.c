#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//Pattern printing,string,array,pointer combined

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String: \n");
    scanf("%[^'\n']s", Arr); //regular expression -> [^'\n']

    strrev(Arr);

    printf("Reverse String is: %s\n", Arr);

    return EXIT_SUCCESS;
}

//some of the compiler has error