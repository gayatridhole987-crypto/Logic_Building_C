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

void DisplaySmall(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iSmall = 0;

    while(Head != NULL)
    {
        iNo = Head->data;
        iSmall = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("Smallest digit of %d is %d\n",
               Head->data, iSmall);

        Head = Head->next;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    DisplaySmall(head);

    printf("Small digit is:\n");
    Display(head);

    return EXIT_SUCCESS;
}