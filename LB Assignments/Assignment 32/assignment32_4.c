#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Nothing
// Output        : A B C D E F
// Description   : Displays uppercase alphabets from A to F using recursion.
// Date          : 09/12/2026
// Author        : Soyab Nijam Shaikh
//
///////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 'A';
    
     while(iCnt <= 'F')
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