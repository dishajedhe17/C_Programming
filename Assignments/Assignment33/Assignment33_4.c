#include<stdio.h>
#include<stdlib.h>

/*
void Display(int iNo)
{
    char ch = 'A';
    int iCnt = 0;
    while (iCnt < iNo)
    {
        printf("%c\t", ch);
        ch++;
        iCnt++;
    }
}
*/

void Display(int iNo)
{
    if (iNo > 0)
    {
        Display(iNo - 1);
        printf("%c\t", 'A' + iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}