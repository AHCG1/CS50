#include <stdio.h>

int pyram(int numb); // pyramid function

int main(void)
{
    int number;
    int iter = 1;
    while (iter) // Main loop
    {
        printf("Enter the number: ");
        int contr = scanf("%i", &number);
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;

        if (number <= 0 || contr != 1)
        {
            iter = 1;
        }
        else
        {
            pyram(number);
            iter = 0;
        }
    }

    return 0;
}

int pyram(int numb)
{
    for (int i = 1; i <= numb; i++)
    {
        for (int n = 1; n <= numb - i; n++) // First pyramid
        {
            printf(" ");
        }
        for (int s = 1; s <= i; s++)
        {
            printf("#");
        }
        printf("  ");
        for (int f = 1; f <= i; f++) // Second pyramid
        {
            printf("#");
        }
        printf("\n");
    }
    return 0;
}
