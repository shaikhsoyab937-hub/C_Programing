#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Nothing
// Output        : 1 2 3 4 5
// Description   : Displays numbers from 1 to 5 using recursion.
// Date          : 09/12/2026
// Author        : Soyab Nijam Shaikh
//
///////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;
    
     while(iCnt <= 5)
     {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
     }

}
int main()
{

 Display();

  return EXIT_SUCCESS;

}