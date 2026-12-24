#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int Data;
    struct node *Next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////
/*
    Function Name : SearchLastOcc
    Input         : PNODE Head, Integer (no)
    Output        : Position of last occurrence
    Description   : Searches last occurrence of an
                    element in singly linear linked list.
    Date          : 21/12/2026
    Author        : Soyab Nijam Shaikh
*/
//////////////////////////////////////////////////////////////

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = NULL;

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

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1;
    int iRet = 0;


    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            iRet = iPos;
        }

        iPos++;
        Head = Head->Next;
    }

    return iRet;
}

int main()
{
    PNODE First = NULL;
    int iValue = 0;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    printf("Enter element to search : ");
    scanf("%d", &iValue);

    iRet = SearchLastOcc(First, iValue);

    if(iRet != 0)
    {
        printf("Last occurrence is at position : %d\n", iRet);
    }
    else
    {
        printf("Element not found\n");
    }

    return EXIT_SUCCESS;
}