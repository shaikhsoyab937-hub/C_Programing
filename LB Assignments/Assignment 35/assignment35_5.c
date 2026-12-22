#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Reverse
    Input         : Integer (iNo)
    Output        : Reverse number
    Description   : Reverses a number using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0;


    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);

        Reverse(iNo / 10);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse number is : %d\n", iRet);

    return EXIT_SUCCESS;
}