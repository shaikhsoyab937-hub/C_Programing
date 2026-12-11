#include<stdio.h>
#include<stdlib.h>

int countSmallX(char *str)
{
     int iCount = 0;
     
     while(*str != '\0')
     {
       
       if((*str >= 97 ) && (*str <= 122 ))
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


   iRet = countSmallX(Arr);

   printf("Rrequency of Small Letters : %d\n",iRet);

    return EXIT_SUCCESS;
}