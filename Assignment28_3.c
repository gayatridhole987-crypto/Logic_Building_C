#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{

       int iCnt = 0;
       int iSumEven = 0;

       for(iCnt = 0; iCnt < iLength; iCnt++)
       {
            if((Arr[iCnt] % 2 == 0)&&(Arr[iCnt] % 5 == 0))
            {
                printf("It is even and divisible by 5\n");
            }
            else
            {
                printf("It is odd and not Divisible by 5\n");
            }
       }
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

    Display(p, iSize);

    printf("Result is %d",iRet);

    free(p);

    return 0;
}