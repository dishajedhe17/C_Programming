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

int DisplayPerfect(PNODE Head)
{
    int i = 0, iSum = 0, iCount = 0;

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

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPerfect(First);

    return  EXIT_SUCCESS;
}
