#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char ch = 'A';

    if(ch <= 'A' + iNo - 1)
    {
        printf("%c\n",ch);
        ch++;
        Display(iNo);
    }

}

int main()
{
    int iValue = 0;

    printf("Enter number \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}