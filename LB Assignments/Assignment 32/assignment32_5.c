#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Nothing
// Output        : a b c d e f
// Description   : Displays lowercase alphabets from a to f using recursion.
// Date          : 09/12/2026
// Author        : Soyab Nijam Shaikh
//
///////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 'a';
    
     while(iCnt <= 'f')
     {
        printf("%c\t",iCnt);
        iCnt++;
        Display();
     }

}
int main()
{

 Display();

  return EXIT_SUCCESS;

}