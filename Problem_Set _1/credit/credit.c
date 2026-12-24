#include <stdio.h>

int luhnsAlg(long int number);
int cases(int number, int subNum, int leng);

int main(void)
{
    long int miau;
    int contr;
    printf("Input your code: ");
    contr = scanf("%li", &miau);
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;

    // Limpieza de las entradas no numéricas
    if (contr != 1)
    {
        printf("INVALID\n");
    }
    else
    {
        luhnsAlg(miau);
    }

    return 0;
}

int luhnsAlg(long int number)
{
    int ord[255] = {0};
    int i = 0;
    int cont = 0;

    // Separación de cada carácter en una posición del array
    while (number)
    {
        long int curr = number % 10;
        /*printf("%li\n", curr);*/
        ord[i] = curr;
        i++;
        number = number / 10;
    }
    printf("CONTROL %i\n", i);
    if (i > 16 || i < 13)
    {
        printf("INVALID\n");
    }
    else
    {
        // Lectura inversa del array con saltos de dos en dos
        for (int d = 1; d < i; d = d + 2)
        {
            // Multiplicación del dígito por 2
            int oper = ord[d] * 2;

            if (oper > 9)
            {
                oper = (oper / 10) + (oper % 10);
            }
            // Suma del resultado al total
            cont = cont + oper;
        }
        // Lectura del array inversa  con saltos de 2 en los dígitos sueltos a sumar
        for (int e = 0; e < i; e = e + 2)
        {
            // Suma del dígito a cont
            int sum = ord[e];
            cont = cont + sum;
        }
        // Comprobación de que el último dígito sea 0
        long int check = cont % 10;
        if (check == 0)
        {
            cases(ord[i - 1], ord[i - 2], i);
        }
        else
        {
            printf("INVALID\n");
        }
    }

    return 0;
}

int cases(int number, int subNum, int leng)
{
    // Combrobación de longitud = 15, número inicial = 3 y números subsecuentes 4 o 7
    if (number == 3 && leng == 15)
    {
        if (subNum == 4 || subNum == 7)
        {
            printf("AMEX\n");
        }
        else
        {
            printf("INVALID\n");
        }
    }
    // Combrobación de longitud = 16, número inicial = 5 y números subsecuentes 1, 2, 3, 4 o 5
    else if (number == 5 && leng == 16)
    {
        if (subNum == 1 || subNum == 2 || subNum == 3 || subNum == 4 || subNum == 5)
        {
            printf("MASTERCARD\n");
        }
        else
        {
            printf("INVALID\n");
        }
    }
    // Combrobación de longitud = 13 o 16 y número inicial = 4
    else if (number == 4 && (leng == 13 || leng == 16))
    {
        printf("VISA\n");
    }
    else
    {
        printf("INVALID\n");
    }
    return 0;
}
