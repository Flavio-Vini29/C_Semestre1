#include<stdio.h>
#include<stdlib.h>
/*
*   Escreva os caracteres do vetor A que devera ser escrito sem espaços no vetor B
*/

int main()
{
    char A[30], B[30];  // A: vetor original, B: vetor sem espaços
    int i, j;           // i: índice para vetor A, j: índice para vetor B
    
    printf("Entre com a frase: ");
    fgets(A, 30, stdin);  // Lê uma string de até 30 caracteres
    
    // Percorre a string A e copia apenas caracteres não-espaço para B
    for(i = 0, j = 0; A[i] != '\0'; i++)
        if(A[i] != ' ')  // Se o caractere não for espaço
            {
                B[j] = A[i];  // Copia para B
                j++;          // Avança índice de B
            }
    
    B[j] = '\0';  // Adiciona terminador nulo no final da string B
    
    printf("Saida: %s\n", B);  // Exibe a string sem espaços
    return 0;
}