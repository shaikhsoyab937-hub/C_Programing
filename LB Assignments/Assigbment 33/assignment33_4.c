#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Display
    Input         : Integer (iNo)
    Output        : A B C D E F
    Description   : Displays capital alphabets from
                    A to F using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

void Display(int iNo)
{

    if(iNo > 0)
    {
        Display(iNo - 1);
        printf("%c\t", 'A' + iNo - 1);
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