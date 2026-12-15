#include<stdio.h>
#include<stdlib.h>

/*
int WhiteSpace(char *str)
{
    int iCnt = 0;
    while (*str != '\0')
    {
        if (*str == ' ')
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}
*/

int WhiteSpace(char *str)
{
    if (*str == '\0')
    {
        return 0;
    }
    if (*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }
    return WhiteSpace(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[30];

    printf("Enter string: ");
    scanf(" %[^\n]", arr);

    iRet = WhiteSpace(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
