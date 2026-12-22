#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Nothing
// Output        : 5 4 3 2 1
// Description   : Displays numbers from 5 to 1 using recursion.
// Date          : 09/12/2026
// Author        : Soyab Nijam Shaikh
//
///////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 5;
    
     while(iCnt >= 1)
     {
        printf("%d\t",iCnt);
        iCnt--;
        Display();
     }

}
int main()
{

 Display();

  return EXIT_SUCCESS;

}