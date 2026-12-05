#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    printf("Elements in given range are:\n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int iStart = 0, iEnd = 0;

    printf("Enter number of elements:\n");
    scanf("%d", &iSize);

    int *Arr = (int *)malloc(iSize * sizeof(int));

    printf("Enter elements:\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &Arr[iCnt]);
    }

    printf("Enter starting range:\n");
    scanf("%d", &iStart);

    printf("Enter ending range:\n");
    scanf("%d", &iEnd);

    Display(Arr, iSize, iStart, iEnd);

    free(Arr);

    return 0;
}
