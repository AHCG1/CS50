#include <ctype.h>
#include <stdio.h>

int scorer(char *word); // Función para calcular puntuación en base a la posición de la letra
char lower(char *str);  // Función para pasar a minúscula la entrada
int buffC(void);        // Limpiea de caché del buffer
int negociator(int n1, int n2); // Función de comparación de resultados

int main(void)
{
    char inpot[256];
    // Entrada del usuario 1
    printf("Player 1: ");
    scanf("%s", inpot);
    buffC();
    lower(inpot);

    int sop = scorer(inpot);
    printf("Your score is: %i \n", sop);

    // Entrada del usuario 2
    printf("Player 2: ");
    scanf("%s", inpot);
    buffC();
    lower(inpot);

    int sup = scorer(inpot);
    printf("Your score is: %i \n", sup);

    // Resultados
    printf("\n");
    printf("==============\n");
    negociator(sop, sup);
    printf("==============\n");

    return 0;
}

int buffC(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
    return 0;
}

char lower(char *str)
{
    // Se recorre el array desde i = 0 hasta el carácter nulo
    for (int i = 0; str[i] != '\0'; i++)
    {
        str[i] = tolower((unsigned char) str[i]); // Se asocia el carácer en minúscula a esa
                                                  // posición del array sustituyendo a la mayúscula
    }
    return *str; // Se devuelve la cadena en minúsculas
}

int scorer(char *word)
{
    // Se define un array con el abecedario
    char abc[26] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm',
                    'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    // Se define un array con la puntuación asociada a cada posición del abecedario
    int scor[26] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
    int punt = 0; // La puntuación inicia en 0
    // Se recorre el array de entrada de usuario hasta el valor nulo
    for (int j = 0; word[j] != '\0'; j++)
    {
        // En cada iteración, se recorre el array de abecedario para comprobar que el carácter está
        // registrado.
        for (int i = 0; i < 26; i++)
        {
            // Si se encuentra una coincidencia, a punt (puntuación) se le suma la puntuación
            // asociada a esa posición concreta
            if (word[j] == abc[i])
            {
                punt = punt + scor[i];
            }
        }
    }
    return punt; // Se devuelve la puntuación
}

int negociator(int n1, int n2)
{
    if (n1 > n2) // Si la puntuación de jugador 1 es mayor que la de jugador 2, gana
    {
        printf("Player 1 wins!\n");
    }
    else if (n1 < n2) // Si la puntuación de jugador 2 es mayor que la de jugador 1, gana
    {
        printf("Player 2 wins!\n");
    }
    else // Si son iguales, se considera empate.
    {
        printf("Tie!\n");
    }

    return 0;
}