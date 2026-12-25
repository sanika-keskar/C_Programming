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

int DisplayPerfect(PNODE Head)
{
    int i = 0, iSum = 0, iCount = 0;

    while(Head != NULL)
    {
        iSum = 0;

        for(i = 1; i <= Head->data / 2; i++)
        {
            if(Head->data % i == 0)
            {
                iSum = iSum + i;
            }
        }

        if(Head->data > 1 && iSum == Head->data)
        {
            printf("%d ", Head->data);
            iCount++;
        }

        Head = Head->next;
    }

    printf("\n");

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

    printf("Count of perfect numbers : %d\n", iRet);

    return EXIT_SUCCESS;
}