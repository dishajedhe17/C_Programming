#include<stdio.h>
#include<stdlib.h>

/*
int Max(int iNo)
{
    int iMax = 0;
    int iDigit = 0;
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo > 0)
    {
        iDigit = iNo % 10;
        if (iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNo = iNo / 10;
    }
    return iMax;
}
*/

int Max(int iNo)
{
    int iDigit = 0, iMaxRest = 0;

    if (iNo < 0)
    {
        iNo = -iNo;
    }
    if (iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;
    iMaxRest = Max(iNo / 10);

    return (iDigit > iMaxRest) ? iDigit : iMaxRest;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}