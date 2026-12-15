#include<stdio.h>
#include<stdlib.h>

/*
int Reverse(int iNo)
{
    int iRev = 0;
    while (iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;
    }
    return iRev;
}
*/

int ReverseHelper(int iNo, int iRev)
{
    if (iNo == 0)
    {
        return iRev;
    }
    return ReverseHelper(iNo / 10, (iRev * 10) + (iNo % 10));
}

int Reverse(int iNo)
{
    return ReverseHelper(iNo, 0);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}