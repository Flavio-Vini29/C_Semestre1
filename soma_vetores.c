#include<stdio.h>
#include<stdlib.h>

#define n 6 // Tamanho fixo dos vetores

/*
 * Soma de vetores: C[i] = A[i] + B[i]
 * Lê os vetores A e B, calcula o vetor C como soma elemento a elemento
 * e exibe o resultado
 */
int main()
{
    int i;
    int A[n], B[n], C[n];
    
    // Leitura dos vetores A e B
    for(i = 0; i < n; i++)
    {
        printf("A[%d] = ", i);
        scanf("%d", &A[i]);
        printf("B[%d] = ", i);
        scanf("%d", &B[i]);
    }
    
    // Cálculo e exibição do vetor soma C
    for(i = 0; i < n; i++)
    {
        C[i] = A[i] + B[i];  // Soma elemento a elemento
        printf("C[%d] = %d\n", i, C[i]);
    }
    return 0;
}