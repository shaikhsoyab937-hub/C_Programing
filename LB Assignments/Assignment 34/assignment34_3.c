#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Strlen
    Input         : Character pointer (str)
    Output        : Number of characters
    Description   : Counts characters in string using
                    recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

int Strlen(char *str)
{

    if(*str == '\0')
    {
        return 0;
    }

    return 1 + Strlen(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%19s", arr);

    iRet = Strlen(arr);

    printf("Number of characters : %d\n", iRet);

    return EXIT_SUCCESS;
}