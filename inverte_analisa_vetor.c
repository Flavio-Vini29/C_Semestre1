#include<stdio.h>
#include<stdlib.h>
#define N 5 // Forma de definir um valor para a var N
/*
*   Forme o vetor B a partir dos valores do vetor A, porém com a ordem inversa dos valores de A
*/

int main()
{
    int i, j, s, m, cont, A[N] = {1,2,3,4,5}, B[N];
    
    // Inverte a ordem do vetor A no vetor B
    for(i = 0, j = N-1; i < N; i++, j--)
        B[j] = A[i];  // Atribui do final para o início
    
    // Exibe o vetor B invertido
    for(i = 0; i < N; i++)
        printf("B[%d]=%d\n", i, B[i]);
    
    // Calcula soma e média do vetor A
    for(i = 0, s = 0; i < N; i++)
        s = s + A[i];
    m = s / N;
    
    // Conta e exibe elementos de A maiores que a média
    for(i = 0, cont = 0; i < N; i++)
        if(A[i] > m)
            {
                printf("%d\n", A[i]);
                cont++;
            }
    
    printf("Existem %d elementos\n", cont);
    return 0;
}