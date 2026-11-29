#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL; //created pointer
    int iSize = 0; //for length of array

    printf("Enter number of elements you want: \n");
    scanf("%D", &iSize);

    ptr = (int *)malloc(sizeof(int)* iSize); // 4 * input of user =  //int* is typecasting //allocating memory dynamically

    return EXIT_SUCCESS;
}//memory is getting allocated on runtime