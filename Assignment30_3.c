#include<stdio.h>
#include<stdlib.h>

int Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iPos = -1;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iPos = iCnt;
        }
    }

    return iPos;
}

int main()
{
    int iSize = 0, iValue = 0, iCnt = 0;
    int iRet = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d",&iSize);

    printf("Enter number to search: ");
    scanf("%d",&iValue);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    iRet = Check(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("Number is not present");
    }
    else
    {
        printf(" occurrence is at index: %d",iRet);
    }

    free(p);

    return 0;
}
