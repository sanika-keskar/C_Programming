#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int SecMaximum(PNODE Head)
{
    int iMax = INT_MIN;
    int iSecMax = INT_MIN;

    while(Head != NULL)
    {
        if(Head->data > iMax)
        {
            iSecMax = iMax;
            iMax = Head->data;
        }
        else if(Head->data < iMax &&
                Head->data > iSecMax)
        {
            iSecMax = Head->data;
        }

        Head = Head->next;
    }

    if(iSecMax == INT_MIN)
    {
        return 0;
    }

    return iSecMax;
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

    printf("Second maximum element : %d\n", iRet);

    return EXIT_SUCCESS;
}