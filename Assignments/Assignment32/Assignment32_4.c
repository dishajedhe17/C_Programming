#include<stdio.h>
#include<stdlib.h>

char ch = 'A';

void Display()
{
    /*
       while(ch <= 'F')
       {
           printf("%c\t",ch);
           ch++;
       }
    */

    // Recursive logic
    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;

        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}