#include<stdio.h>
#include<stdlib.h>

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = *Head;

    *Head = newn;
}

int DisplayPrime(PNODE Head)
{
    int i = 0, iCount = 0;
    int bFlag = 0;

    while(Head != NULL)
    {
        bFlag = 1;

        if(Head->Data <= 1)
        {
            bFlag = 0;
        }

        for(i = 2; i <= Head->Data / 2; i++)
        {
            if(Head->Data % i == 0)
            {
                bFlag = 0;
                break;
            }
        }

        if(bFlag == 1)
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

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}