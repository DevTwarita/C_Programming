#include <stdio.h>
#include <stdlib.h>

void Display()
{
    printf("Jay Ganesh\n");
    Display();   
}

//khup veli run houn madhe stop hoil so segmentation fault

int main()
{
    Display();

    return EXIT_SUCCESS;
}