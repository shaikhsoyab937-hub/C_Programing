#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////
//
// Function Name : Digits
// Input         : Integer Array, Integer
// Output        : Numbers Containing 3 Digits
// Description   : Displays all numbers having exactly
//                 3 digits in the array.
// Date          : 07/12/2026
// Author        : Soyab Nijam Shaikh
//
///////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iDigit = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iDigit = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        if(iNo == 0)
        {
            iDigit = 1;
        }

        while(iNo != 0)
        {
            iDigit++;
            iNo = iNo / 10;
        }

        if(iDigit == 3)
        {
            printf("%d ",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid number of elements\n");
        return EXIT_FAILURE;
    }

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    printf("Numbers containing 3 digits are : ");

    Digits(p,iSize);

    printf("\n");

    free(p);

    return EXIT_SUCCESS;
}