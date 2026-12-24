#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////
/*
    Function Name : DisplayPerfect
    Input         : PNODE Head
    Output        : 6 28
    Description   : Displays all perfect numbers from
                    singly linear linked list.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->Next = NULL;
    newn->Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;
    int iSum = 0;
    int i = 0;
    int iCount = 0;


    while(Head != NULL)
    {
        iSum = 0;

        for(i = 1; i <= Head->Data / 2; i++)
        {
            if(Head->Data % i == 0)
            {
                iSum = iSum + i;
            }
        }

        if(iSum == Head->Data && Head->Data > 1)
        {
            printf("%d\t", Head->Data);
            iCount++;
        }

        Head = Head->Next;
    }

    return iCount;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    iRet = DisplayPerfect(First);

    return EXIT_SUCCESS;
}