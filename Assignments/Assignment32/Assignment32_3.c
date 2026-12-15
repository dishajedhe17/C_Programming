#include<stdio.h>
#include<stdlib.h>

int i = 5;

void Display()
{
    /*
       while(i >= 1)
       {
           printf("%d\t",i);
           i--;
       }
    */

    // Recursive logic
    if(i >= 1)
    {
        printf("%d\t",i);
        i--;

        Display();
    }
}

int main()
{
    Display();
    
    return EXIT_SUCCESS;
}