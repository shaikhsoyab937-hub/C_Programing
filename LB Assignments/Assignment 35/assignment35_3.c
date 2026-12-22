#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
/*
    Function Name : Small
    Input         : Character Pointer (str)
    Output        : Number of small characters
    Description   : Counts lowercase characters in a
                    string using recursion.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

int Small(char *str)
{

    if(*str == '\0')
    {
        return 0;
    }

    if(*str >= 'a' && *str <= 'z')
    {
        return 1 + Small(str + 1);
    }

    return Small(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[100];

    printf("Enter string : ");
    scanf("%99s", arr);

    iRet = Small(arr);

    printf("Small characters are : %d\n", iRet);

    return EXIT_SUCCESS;
}