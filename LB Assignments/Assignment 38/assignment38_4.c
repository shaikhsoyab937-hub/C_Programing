#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////
/*
    Function Name : DisplaySmall
    Input         : PNODE Head
    Output        : Smallest digit of every element
    Description   : Displays smallest digit of each
                    element from singly linear linked list.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

void DisplaySmall(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMin = 0;


    while(Head != NULL)
    {
        iNo = Head->Data;
        iMin = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iMin)
            {
                iMin = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iMin);

        Head = Head->Next;
    }
}

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->Data = no;
    newn->Next = *Head;

    *Head = newn;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    DisplaySmall(First);

    return EXIT_SUCCESS;
}