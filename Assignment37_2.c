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

void InsertFirst(PPNODE first, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = *first;

    *first = newn;
}
int DisplayPrime(PNODE Head)
{
    int i = 0;
    int iCount = 0;
    int iFlag = 0;

    while(Head != NULL)
    {
        iFlag = 0;

        if(Head->data > 1)
        {
            for(i = 2; i <= Head->data / 2; i++)
            {
                if(Head->data % i == 0)
                {
                    iFlag = 1;
                    break;
                }
            }

            if(iFlag == 0)
            {
                printf("%d ",Head->data);
                iCount++;
            }
        }

        Head = Head->next;
    }

    return iCount;
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | ->",first->data);
        first = first->next;
    }
    printf("\n");
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    iRet = DisplayPrime(head);

    printf("Prime Elememnts is %d\n",iRet);

    return EXIT_SUCCESS;
}