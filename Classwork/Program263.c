#include<stdio.h>
#include<stdlib.h>

void countFrequencyX(char *str)
{
     int iCountSmall = 0, iCountCapital = 0,iCountDigits = 0, iCountSpecial = 0;
     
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
         
       else if((*str >= '0' ) &&  (*str <= '9' ))                        
       {
         iCountDigits++;
       }
       else
       {
        iCountSpecial++;
       }
        str++;

     }
      printf("Number of capital letters : %d\n",iCountCapital);
     printf("Number of Small letters : %d\n",iCountSmall);
     printf("Number of Digit  : %d\n",iCountDigits);
      printf("Number of Special symbol : %d\n",iCountSpecial);
     
}
int main() 
{ 
    char Arr[100] = {'\0'};
    

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);


    countFrequencyX(Arr);


    return EXIT_SUCCESS;
}