#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCount = 0;

        if(*str == '\0')
        {
            return iCount;
        }

        if(*str == ' ')
        {
            iCount++;
        }

        str++;

        return WhiteSpace(str);
    
}

int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter the String \n");
    scanf("%[^\n]",Arr);

    iRet = WhiteSpace(Arr);

    printf("White Space Are %d\n:",iRet);

    return EXIT_SUCCESS;

}