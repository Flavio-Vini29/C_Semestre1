#include<stdio.h>
#include<stdlib.h>

/*
 * Demonstra manipulação básica de strings em C:
 * - Leitura de string com fgets()
 * - Truncamento de string usando caractere nulo '\0'
 */
int main()
{
    char frase[15]; // Buffer para armazenar a string (14 caracteres + \0)
    
    printf("Entre com uma frase: ");
    fgets(frase, 15, stdin); // Lê até 14 caracteres + \0, evita overflow
    
    printf("\nSua frase: %s\n", frase);
    
    frase[5] = '\0'; // TRUNCA a string no índice 5 (6º caractere)
    // O \0 marca o fim da string, ignorando caracteres posteriores
    
    printf("Frase truncada: %s\n", frase);
    
    return 0;
}