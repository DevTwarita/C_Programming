/*
Problems on Recursion using C
Replace the iteration recursion is used

OS -> Main -> Display() -> Display() -> Display() -> Display() -> Main -> OS
Display() here is an example function
recursion madhe loop lihala tar te nested loop mhanun treat hote

calling the function from same function itself is recursion

caller and calli same asne mhanje recursion

why recursion is treated as a part of data structure -> it internally uses stack

types of stacks-> User stack, kernel stack, context stack, user defined stacks
*/

#include <stdio.h>
#include <stdlib.h>

//Sequence
void Display()
{
    printf("Jay Ganesh..\n");
    printf("Jay Ganesh..\n");
    printf("Jay Ganesh..\n");
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}