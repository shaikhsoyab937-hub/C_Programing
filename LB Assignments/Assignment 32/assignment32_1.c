#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Nothing
// Output        : * * * * *
// Description   : Displays 5 stars using recursion.
// Date          : 09/12/2026
// Author        : Soyab Nijam Shaikh
//
///////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;
    
     while(iCnt <= 5)
     {
        printf(" *\t");
        iCnt++;
        Display();
     }

}
int main()
{

 Display();

  return EXIT_SUCCESS;

}