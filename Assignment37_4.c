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

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSecondMax = 0;

    iMax = Head->data;
    iSecondMax = -1;

    while(Head != NULL)
    {
        if(Head->data > iMax)
        {
            iSecondMax = iMax;
            iMax = Head->data;
        }
        else if(Head->data > iSecondMax && Head->data != iMax)
        {
            iSecondMax = Head->data;
        }

        Head = Head->next;
    }

    return iSecondMax;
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

    iRet = SecMaximum(head);

    printf("Sec Maximum Elememnts is %d\n",iRet);

    return EXIT_SUCCESS;
}