#include<stdio.h>
#include<stdlib.h>

/*
int Small(char *str)
{
    int iCnt = 0;
    while (*str != '\0')
    {
        if ((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}
*/

int Small(char *str)
{
    if (*str == '\0')
    {
        return 0;
    }
    if ((*str >= 'a') && (*str <= 'z'))
    {
        return 1 + Small(str + 1);
    }
    return Small(str + 1);
}

int main()
{
    int iRet = 0;
    char arr[30];

    printf("Enter string: ");
    scanf(" %[^\n]", arr);

    iRet = Small(arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}