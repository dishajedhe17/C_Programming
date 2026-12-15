#include<stdio.h>
#include<stdlib.h>

/*
int Mult(int iNo)
{
    int iMult = 1;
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
        iMult = iMult * (iNo % 10);
        iNo = iNo / 10;
    }
    return iMult;
}
*/

int MultHelper(int iNo)
{
    if (iNo == 0)
    {
        return 1;
    }
    return (iNo % 10) * MultHelper(iNo / 10);
}

int Mult(int iNo)
{
    if (iNo == 0)
    {
        return 0;
    }
    if (iNo < 0)
    {
        iNo = -iNo;
    }
    return MultHelper(iNo);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}