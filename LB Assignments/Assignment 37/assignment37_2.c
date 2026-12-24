#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////
/*
    Function Name : DisplayPrime
    Input         : PNODE Head
    Output        : 11 17 41 89
    Description   : Displays all prime numbers from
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

int DisplayPrime(PNODE Head)
{
    int i = 0;
    int iCount = 0;
    int iFlag = 0;


    while(Head != NULL)
    {
        iFlag = 1;

        if(Head->Data < 2)
        {
            iFlag = 0;
        }

        for(i = 2; i <= Head->Data / 2; i++)
        {
            if(Head->Data % i == 0)
            {
                iFlag = 0;
                break;
            }
        }

        if(iFlag == 1)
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
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    iRet = DisplayPrime(First);

    return EXIT_SUCCESS;
}