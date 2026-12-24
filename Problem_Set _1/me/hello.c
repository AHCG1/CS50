#include <stdio.h>

int main(void)
{
    char nam[256];
    printf("What's your name?: ");
    scanf("%s", nam);
    printf("Hello, %s\n", nam);
}
