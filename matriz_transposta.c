#include<stdio.h>
#include<stdlib.h>
#define n 3  // Define tamanho da matriz como 3x3

int main()
{
    int A[n][n], B[n][n];  // Matriz original e matriz transposta
    int i, j;
    
    // Lê os elementos da matriz A
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            {
                printf("A[%d][%d]= ", i, j);
                scanf("%d", &A[i][j]);
            }
    printf("\n");
    
    // Gera a matriz transposta B (troca linhas por colunas)
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            B[j][i] = A[i][j];  // Transpõe: B[coluna][linha] = A[linha][coluna]
    
    // Exibe a matriz transposta B
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            printf("B[%d][%d]= %d \n", i, j, B[i][j]);
    
    return 0;
}