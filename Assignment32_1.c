#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;

    iCnt = 1;

    while(iCnt <= 5)
    {
        printf("*\n");
        iCnt++;
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}