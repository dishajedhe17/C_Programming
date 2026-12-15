#include<stdio.h>
#include<stdlib.h>

int i = 1;

void Display()
{
    /*
       while(i <= 5)
       {
           printf("%d\t",i);
           i++;
       }
    */

    // Recursive logic
    if(i <= 5)
    {
        printf("%d\t",i);
        i++;

        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}