#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String: \n");
    scanf("%[^'\n']s", Arr); //regular expression -> [^'\n']

    printf("Entered string is: %s\n", Arr);

    return EXIT_SUCCESS;
}