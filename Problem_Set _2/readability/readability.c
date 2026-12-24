#include <math.h>
#include <stdio.h>

int leveler(int lev); // Función para indicar el nivel en función del índice

int main(void)
{
    // char inpu[20000]; Se descarta el uso de un array para evitar reservar memoria
    // innecesaria y posibles overflows
    int c;
    int l = 0;
    int w = 1;
    int s = 0;
    printf("Input text: ");
    // Se usa getchar para analizar carácter a carácter
    while ((c = getchar()) != '\n' && c != EOF)
    {
        // Exclusión de carácteres para contar palabras
        if (c != ',' && c != '.' && c != ':' && c != ';' && c != '?' && c != '!' && c != ' ' &&
            c != '\'' && c != '\"')
        {
            l++;
        }
        // Condición para contar palabras
        if (c == ' ')
        {
            w++;
        }
        // Condición para contar párrafos
        if (c == '.' || c == '?' || c == '!')
        {
            s++;
        }
    }

    float let = ((float) l / w) * 100.0;
    float sen = ((float) s / w) * 100.0;
    float ind = (0.0588 * let) - (0.296 * sen) - 15.8;
    int level = (int) round(ind);

    printf("letters = %i, Words = %i, Sentences = %i\n", l, w, s);
    printf("Level (acording to index): %i\n", level);

    leveler(level);

    return 0;
}

int leveler(int lev)
{
    // Condicionales para los diferentes grados
    if (lev < 1)
    {
        printf("Before Grade 1");
    }
    else if (lev == 1)
    {
        printf("Grade 1");
    }
    else if (lev == 2)
    {
        printf("Grade 2");
    }
    else if (lev == 3)
    {
        printf("Grade 3");
    }
    else if (lev == 4)
    {
        printf("Grade 4");
    }
    else if (lev == 5)
    {
        printf("Grade 5");
    }
    else if (lev == 6)
    {
        printf("Grade 6");
    }
    else if (lev == 7)
    {
        printf("Grade 7");
    }
    else if (lev == 8)
    {
        printf("Grade 8");
    }
    else if (lev == 9)
    {
        printf("Grade 9");
    }
    else if (lev == 10)
    {
        printf("Grade 10");
    }
    else if (lev == 11)
    {
        printf("Grade 11");
    }
    else if (lev == 12)
    {
        printf("Grade 12");
    }
    else if (lev == 13)
    {
        printf("Grade 13");
    }
    else if (lev == 14)
    {
        printf("Grade 14");
    }
    else if (lev == 15)
    {
        printf("Grade 15");
    }
    else
    {
        printf("Grade 16+");
    }

    printf("\n"); // Impresión del salto de línea final

    return 0;
}
