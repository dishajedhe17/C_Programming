#include<stdio.h>
#include<stdlib.h>

char ch = 'a';

void Display()
{
    /*
       while(ch <= 'f')
       {
           printf("%c\t",ch);
           ch++;
       }
    */

    // Recursive logic
    if(ch <= 'f')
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