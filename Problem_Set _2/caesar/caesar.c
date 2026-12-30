#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int digCheck(char *d);
int chtoin(char *d);

// inicio de la función main con paso de parámetros desde consola
int main(int argc, char *argv[])
{
    int ret = 0;

    // Comprobación de paso de más de un parámetro (./caesar + parámetro)
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        ret = 1;
    }

    // Comprobación de que el parámetro que
    // sigue al nombre del ejecutable se compone de dígitos numéricos
    else if (digCheck(argv[1]) != 0)
    {
        printf("Usage: ./caesar key\n");
        ret = 1;
    }

    // Ejecución principal si no se cumplen los supuestos de exclusión
    else
    {
        int key = chtoin(argv[1]);
        int sw;
        int c;
        int head = 1;
        printf("plaintext:  "); // Imprime el texto de entrada del usuario
        while ((c = getchar()) != '\n' && c != EOF)
        {
            if (head)
            {
                printf("ciphertext:  "); // Imprime la línea de salida del
                                         // esultado una vez la primera iteración
                head = 0;
            }
            if (isalpha(c))
            {
                if (isupper(c))
                {
                    sw = (c - 'A' + key) % 26;
                    c = 'A' + sw;
                }
                else
                {
                    sw = (c - 'a' + key) % 26;
                    c = 'a' + sw;
                }
            }
            printf("%c", c); // Imprime carácter a carácter el resultado
        }
        printf("\n");
    }
    return ret;
}

int digCheck(char *d)
{
    // Se comprueba carácter a carácter si la cadena está enteramente compuesta
    // por dígitos numéricos. Si no, devuelve 1.
    for (int i = 0; d[i] != '\0'; i++)
    {
        if (!isdigit(d[i]))
        {
            return 1;
        }
    }
    return 0;
}

int chtoin(char *d)
{
    // Conversión de los dígitos tipo string a int.
    int key;
    key = atoi(d);
    return key;
}