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

int DisplayPrime(PNODE Head)
{
    int i = 0, iFlag = 0, iCount = 0;

    while(Head != NULL)
    {
        iFlag = 1;

        if(Head->data < 2)
        {
            iFlag = 0;
        }

        for(i = 2; i <= Head->data / 2; i++)
        {
            if(Head->data % i == 0)
            {
                iFlag = 0;
                break;
            }
        }

        if(iFlag == 1)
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
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    iRet = DisplayPrime(First);

    printf("Count of prime numbers : %d\n", iRet);

    return EXIT_SUCCESS;
}