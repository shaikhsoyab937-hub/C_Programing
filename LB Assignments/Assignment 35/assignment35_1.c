#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : WhiteSpace
    Input         : Character Pointer (str)
    Output        : Number of white spaces
    Description   : Counts white spaces in a string
                    using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{

    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }

    return WhiteSpace(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[100];

    printf("Enter string : ");
    scanf("%99[^\n]", arr);

    iRet = WhiteSpace(arr);

    printf("White spaces are : %d\n", iRet);

    return EXIT_SUCCESS;
}