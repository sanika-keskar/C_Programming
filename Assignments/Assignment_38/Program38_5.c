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

void DisplayLarge(PNODE Head)
{
    int iNo = 0, iDigit = 0, iLarge = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iLarge = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\n", iLarge);

        Head = Head->next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    DisplayLarge(First);

    return EXIT_SUCCESS;
}