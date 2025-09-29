#include<stdio.h>
#include<stdlib.h>
#define n 3  // Define o tamanho da matriz como 3x3

int main()
{
    int A[n][n];  // Matriz n x n
    int i, j, val;
    
    // Lê os elementos da matriz
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            {
                printf("A[%d][%d]= ", i, j);
                scanf("%d", &A[i][j]);
            }
    printf("\n");
    
    val = 0;  // Flag para verificar simetria (0 = simétrica, 1 = não simétrica)
    
    // Verifica se a matriz é simétrica (A[i][j] == A[j][i])
    for(i = 0; i <= 1; i++)
        for(j = i + 1; j <= 2; j++)
            if(A[i][j] != A[j][i])  // Se encontrar elemento assimétrico
            {
                val = 1;  // Marca como não simétrica
                j = 3;    // Sai do loop interno
                i = 3;    // Sai do loop externo
            }
            
    // Exibe o resultado
    if(val == 1)
        printf("Nao simetrica\n");
    else
        printf("Simetrica\n");
    
    return 0;
}