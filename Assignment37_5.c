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

void DisplayAdditionDigits(PNODE Head)
{
    int iDigit = 0;
    int iSum = 0;
    int iNo = 0;

    while(Head != NULL)
    {
        iSum = 0;
        iNo = Head->data;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("Addition of digits of %d is %d\n",Head->data,iSum);

        Head = Head->next;
    }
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

    InsertFirst(&head, 101);
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    DisplayAdditionDigits(head);

    return EXIT_SUCCESS;
}