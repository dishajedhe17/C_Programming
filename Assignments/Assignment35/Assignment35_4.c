#include<stdio.h>
#include<stdlib.h>

/*
int Min(int iNo)
{
    int iMin = 9;
    int iDigit = 0;
    if (iNo == 0)
    {
        return 0;
    }
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo > 0)
    {
        iDigit = iNo % 10;
        if (iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;
    }
    return iMin;
}
*/

int Min(int iNo)
{
    int iDigit = 0, iMinRest = 0;

    if (iNo < 0)
    {
        iNo = -iNo;
    }
    if (iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;
    iMinRest = Min(iNo / 10);

    return (iDigit < iMinRest) ? iDigit : iMinRest;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}