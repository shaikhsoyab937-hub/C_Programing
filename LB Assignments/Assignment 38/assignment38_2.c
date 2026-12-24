#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////
/*
    Function Name : DisplayPallindrome
    Input         : PNODE Head
    Output        : 11 6 414
    Description   : Displays all palindrome elements
                    from singly linear linked list.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

void DisplayPallindrome(PNODE Head)
{
    int iNo = 0;
    int iTemp = 0;
    int iRev = 0;


    while(Head != NULL)
    {
        iNo = Head->Data;
        iTemp = iNo;
        iRev = 0;

        while(iNo != 0)
        {
            iRev = (iRev * 10) + (iNo % 10);
            iNo = iNo / 10;
        }

        if(iTemp == iRev)
        {
            printf("%d\t", iTemp);
        }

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

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPallindrome(First);

    return EXIT_SUCCESS;
}