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

int FirstOcc(PNODE first, int iNo)
{
    int iPos = 1;

    while(first != NULL)
    {
        if(first->data == iNo)
        {
            break;
        }

        iPos++;
        first = first->next;
    }

    if(first == NULL)
    {
        return -1;
    }

    return iPos;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 40);
    InsertFirst(&head, 30);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);

    iRet = FirstOcc(head, 30);

    printf("First occurrence is at position: %d\n", iRet);

    return EXIT_SUCCESS;
}