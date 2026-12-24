#include <stdio.h>

int chang(int canti);

int main(void)
{
    int cant;
    int whil = 1;
    while (whil)
    {
        printf("Change owed: ");
        int control = scanf("%i", &cant);
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
            ;

        if (cant < 0 || control != 1)
        {
            whil = 1;
        }
        else
        {
            chang(cant);
            whil = 0;
        }
    }
    return 0;
}

int chang(int canti)
{
    int cont = 0;
    int res;
    if (canti / 25 != 0)
    {
        res = canti % 25;
        cont = cont + (canti / 25);
        canti = res;
    }
    if (canti / 10 != 0)
    {
        res = canti % 10;
        cont = cont + (canti / 10);
        canti = res;
    }
    if (canti / 5 != 0)
    {
        res = canti % 5;
        cont = cont + (canti / 5);
        canti = res;
    }
    if (canti / 1 != 0)
    {
        res = canti % 1;
        cont = cont + (canti / 1);
        canti = res;
    }
    printf("%i\n", cont);
    return 0;
}
