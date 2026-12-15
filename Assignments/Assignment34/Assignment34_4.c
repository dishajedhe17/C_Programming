#include<stdio.h>
#include<stdlib.h>

/*
int Fact(int iNo)
{
    int iFact = 1;
    while (iNo > 1)
    {
        iFact = iFact * iNo;
        iNo--;
    }
    return iFact;
}
*/

int Fact(int iNo)
{
    if (iNo <= 1)
    {
        return 1;
    }
    return iNo * Fact(iNo - 1);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}