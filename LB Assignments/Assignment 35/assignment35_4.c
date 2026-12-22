#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Min
    Input         : Integer (iNo)
    Output        : Smallest digit
    Description   : Finds smallest digit in a number
                    using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

int Min(int iNo)
{
    int iDigit = 0;
    int iRet = 0;


    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;

    iRet = Min(iNo / 10);

    if(iDigit < iRet)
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

    iRet = Min(iValue);

    printf("Smallest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}