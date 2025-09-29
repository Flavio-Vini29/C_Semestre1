#include<stdio.h>
#include<stdlib.h>
#define n 5
/*
*   Exercicio proposto em sala
*/

int main()
{
    float A[n] = {1.0, 2.0, 3.0, 4.0, 5.0};  // Vetor A inicializado
    float B[n], C[n], D[n], E[n], m, min;     // Vetores e variáveis auxiliares
    int i, j, s;
    
    // Calcula média do vetor A
    for(i = 0, s = 0; i < n; i++)
        s = s + A[i];
    m = s / n;
    printf("Media do vetor A: %.2f\n", m);  /* Letra A */
    
    // Lê valores para vetor B
    for(i = 0; i < n; i++)
        {
            printf("B[%d]: ", i); 
            scanf("%f", &B[i]);
        }
    
    // Soma vetores A e B, armazena em C
    for(i = 0; i < n; i++)
        {
            C[i] = A[i] + B[i];
            printf("C[%d]= %.2f\n", i, C[i]);  /* Letra B */
        }
    
    // Copia para D os elementos de A maiores que a média
    for(i = 0, j = 0; i < n; i++)
        if(A[i] > m)  // Filtra elementos acima da média
            {
                D[j] = A[i];
                printf("D[%d]=%.2f\n", j, D[j]);  /* Letra C */
                j++;
            }
    
    // Encontra menor valor do vetor B
    min = B[0];
    for(i = 0; i < n; i++)
        {
            if(min > B[i])
                min = B[i];
        }
    
    // Subtrai o menor valor de todos os elementos de B, armazena em E
    for(i = 0; i < n; i++)
        {
            E[i] = B[i] - min;
            printf("E[%d]= %.2f\n", i, E[i]);  /* Letra D */
        }
    return 0;
}