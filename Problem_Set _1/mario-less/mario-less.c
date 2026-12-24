#include <stdio.h>

int pyram(int numb);

int main(void)
{
    int number = 0;
    int iter = 1;
    while (iter)
    {
        printf("Enter the number: ");
        int contr = scanf("%i", &number);
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;

        if (contr != 1)
        {
            iter = 1;
        }
        else if (number <= 0)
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
        for (int n = 1; n <= numb - i; n++)
        {
            printf(" ");
        }
        for (int s = 1; s <= i; s++)
        {
            printf("#");
        }
        printf("\n");
    }
    return 0;
}
