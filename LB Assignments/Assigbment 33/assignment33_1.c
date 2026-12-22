#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Display
    Input         : Integer (iNo)
    Output        : * * * * *
    Description   : Displays stars using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

void Display(int iNo)
{

    if(iNo > 0)
    {
        printf("*\t");
        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}