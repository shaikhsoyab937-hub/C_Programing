#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Display
    Input         : Integer (iNo)
    Output        : 1 2 3 4 5
    Description   : Displays numbers from 1 to iNo
                    using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

void Display(int iNo)
{

    if(iNo > 0)
    {
        Display(iNo - 1);
        printf("%d\t", iNo);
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