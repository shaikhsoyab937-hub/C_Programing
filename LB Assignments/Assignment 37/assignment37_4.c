#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////
/*
    Function Name : SecMaximum
    Input         : PNODE Head
    Output        : Second maximum element
    Description   : Finds second maximum element from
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

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSecondMax = 0;
    int iFlag = 0;


    if(Head == NULL)
    {
        return 0;
    }

    iMax = Head->Data;

    Head = Head->Next;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecondMax = iMax;
            iMax = Head->Data;
            iFlag = 1;
        }
        else if(Head->Data < iMax)
        {
            if(iFlag == 0 || Head->Data > iSecondMax)
            {
                iSecondMax = Head->Data;
                iFlag = 1;
            }
        }

        Head = Head->Next;
    }

    if(iFlag == 0)
    {
        return 0;
    }

    return iSecondMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    printf("Second maximum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}