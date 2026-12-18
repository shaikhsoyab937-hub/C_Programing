#include<stdio.h>
#include<stdlib.h>

void countFrequencyX(char *str)
{
     int iCountSmall = 0, iCountCapital = 0,iCountDigits = 0;
     
     while(*str != '\0')
     {
       
        if((*str >= 'A') && (*str <= 'Z' ))
       {
        iCountCapital++;
       }

      else if((*str >= 'a' ) &&  (*str <= 'z' ))
       {
        iCountSmall++;
       }
         
       else                          //ISSUE
       {
         iCountDigits++;
       }
        str++;

     }
     printf("Number of capital letters : %d\n",iCountCapital);
     printf("Number of capital letters : %d\n",iCountSmall);
     printf("Number of capital letters : %d\n",iCountDigits);
}
int main() 
{ 
    char Arr[100] = {'\0'};
    

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);


    countFrequencyX(Arr);

   printf("Rrequency of Capital letters : %d\n");
    printf("Rrequency of Small letters : %d\n");
     printf("Rrequency of digits  : %d\n");

    return EXIT_SUCCESS;
}