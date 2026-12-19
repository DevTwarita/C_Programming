#include <stdio.h>
#include <stdlib.h>

void Display()
{
    static int iCnt = 1; //issue due to auto storage class -> RESOLVED due to static storage class
    //static ekdach initialize hoto 
    if(iCnt <= 3)
    {
        printf("Jay Ganesh..\n");
        iCnt++;
        Display();
    }    
}

int main()
{
    Display();

    printf("End of main");

    return EXIT_SUCCESS;
}

//recursion kuthe use kartat? -> BST(Binary Search Tree) madhe traversal karayla lagta (non-linear)