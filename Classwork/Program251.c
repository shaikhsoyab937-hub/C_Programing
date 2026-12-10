
#include<stdio.h>
#include<stdlib.h>

int countSpeceX(char *str)
{
     int iCount = 0;
     
     while(*str != '\0')
     {
       
       if(*str == ' ')
       {
        iCount++;
       }
        str++;

     }
     return iCount;
}
int main() 
{ 
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);


   iRet = countSpeceX(Arr);

   printf("Rrequency of white Speces : %d\n",iRet);

    return EXIT_SUCCESS;
}