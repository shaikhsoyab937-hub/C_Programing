#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Max
    Input         : Integer (iNo)
    Output        : Largest digit
    Description   : Finds largest digit in a number
                    using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

int Max(int iNo)
{
    int iDigit = 0;
    int iRet = 0;


    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iRet = Max(iNo / 10);

    if(iDigit > iRet)
    {
        return iDigit;
    }
    else
    {
        return iRet;
    }
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}