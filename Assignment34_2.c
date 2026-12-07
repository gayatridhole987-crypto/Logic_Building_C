#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    static int iSum = 0;

    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        Sum(iNo / 10);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number\n");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("Summation is %d\n", iRet);

    return EXIT_SUCCESS;
}
