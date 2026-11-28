#include<stdio.h>
#include<stdlib.h>

int Diffrence(int Arr[], int iLength)
{

       int iCnt = 0;
       int iSumEven = 0;
       int iSumOdd = 0;

       for(iCnt = 0; iCnt < iLength; iCnt++)
       {
            if(Arr[iCnt] % 2 == 0)
            {
                iSumEven = iSumEven + Arr[iCnt];
            }
            else
            {
                iSumOdd = iSumOdd + Arr[iCnt];
            }
       }
       return iSumEven - iSumOdd;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter Number of elements");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter the %d elements", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Entere the : %d", iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Diffrence(p, iSize);

    printf("Result is %d",iRet);

    free(p);

    return 0;
}