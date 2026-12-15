#include<stdio.h>
#include<stdlib.h>

/*
void Display(int iNo)
{
    while (iNo > 0)
    {
        printf(" * \t");
        iNo--;
    }
}
*/

void Display(int iNo)
{
    if (iNo > 0)
    {
        printf(" * \t");
        Display(iNo - 1);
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
