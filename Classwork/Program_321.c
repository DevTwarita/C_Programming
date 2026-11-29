#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL; //created pointer

    ptr = (int *)malloc(sizeof(int)* 5); // 4 * 5 = 20 //int* is typecasting //allocating memory dynamically

    return EXIT_SUCCESS;
} //there will be no output because we did not print anything