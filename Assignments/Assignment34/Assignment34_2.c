#include<stdio.h>
#include<stdlib.h>

/*
int Sum(int iNo)
{
    int iSum = 0;
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    while (iNo > 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;
    }
    return iSum;
}
*/

int Sum(int iNo)
{
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    if (iNo == 0)
    {
        return 0;
    }
    return (iNo % 10) + Sum(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}