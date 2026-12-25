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

int DisplayPerfect(PNODE Head)
{
    int i = 0;
    int iSum = 0;
    int iCount = 0;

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

        if(iSum == Head->data && Head->data > 1)
        {
            printf("%d ",Head->data);
            iCount++;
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

    iRet = DisplayPerfect(head);

    printf("Perfect Elememnts is %d\n",iRet);

    return EXIT_SUCCESS;
}