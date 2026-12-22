#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Mult
    Input         : Integer (iNo)
    Output        : Product of digits
    Description   : Calculates multiplication of digits
                    using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

int Mult(int iNo)
{

    if(iNo < 10)
    {
        return iNo;
    }

    return (iNo % 10) * Mult(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("Product is : %d\n", iRet);

    return EXIT_SUCCESS;
}