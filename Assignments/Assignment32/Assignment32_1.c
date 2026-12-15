#include<stdio.h>
#include<stdlib.h>

int i = 1;

void Display()
{
    /*
       while(i <= 5)
       {
           printf("*\t");
           i++;
       }
    */

    // Recursive logic
    if(i <= 5)
    {
        printf("*\t");
        i++;

        Display();  // Recursive call
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}
