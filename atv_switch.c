#include <stdio.h>
#include <stdlib.h>

int main()
{
    char letra;

    printf("\nEntre com uma vogal e eu lhe darei o nome de um animal \n");
    printf("iniciando com esta letra.\n");

    letra = getchar();  // Lê um caractere do teclado
    
    switch (letra)  // Verifica a vogal digitada
    {
    case 'a' :        // Se letra for 'a'
        printf("arara\n");
        break;
    case 'e' :        // Se letra for 'e'
        printf("elefante\n");
        break;
    case 'i' :        // Se letra for 'i'
        printf("iguana\n");
        break;
    case 'o':         // Se letra for 'o'
        printf("onca\n");
        break;
    case 'u':         // Se letra for 'u'
        printf("urso\n");
        break;
    default :         // Se não for nenhuma vogal
        printf("o que voce digitou? \n");
    }

    printf("\nFora do switch\n");
    return(0);
}