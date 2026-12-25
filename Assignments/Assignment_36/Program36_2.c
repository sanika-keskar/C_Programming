#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 0;
    int iLastPos = 0;

    while(Head != NULL)
    {
        iPos++;

        if(Head->data == no)
        {
            iLastPos = iPos;
        }

        Head = Head->next;
    }

    return iLastPos;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = SearchLastOcc(First, 30);

    if(iRet != 0)
    {
        printf("Last occurrence position : %d\n", iRet);
    }
    else
    {
        printf("Element not found\n");
    }

    return EXIT_SUCCESS;
}