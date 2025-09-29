#include<stdio.h>
#include<stdlib.h>
/*
*   Este programa verifica a quantidade de vezes que um caractere aparece em uma frase
*/

int main()
{
    char letra, V[15];  // letra: caractere a buscar, V: vetor para frase
    int i, cont;        // i: contador, cont: contador de ocorrências

    printf("letra: ");
    scanf("%c", &letra);  // Lê a letra a ser contada
    getchar();            // Limpa o buffer do teclado
    
    printf("Entre com uma frase: ");
    fgets(V, 15, stdin);  // Lê a frase (máx 15 caracteres)

    // Percorre a frase contando as ocorrências da letra
    for(i = 0, cont = 0; V[i] != '\0'; i++)
        if(V[i] == letra)  // Se caractere igual à letra procurada
            cont++;        // Incrementa contador
        
    printf("Frase: %s", V);           // Exibe a frase
    printf("Letra: %c\n", letra);     // Exibe a letra procurada
    printf("Numero de vezes que %c aparece: %d\n", letra, cont);  // Resultado
    return 0;
}