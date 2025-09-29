#include<stdio.h>
#include<stdlib.h>
#define n 4 // Forma de definir um valor para a var N
/*
*   Digite os valores dos vetores A e B, forme um vetor C intercalando os valores de A e B
*/

int main()
{
    int i;
    float A[n], B[n], C[2*n];  // Vetores: A e B com n elementos, C com 2n elementos
    
    // Lê os valores do vetor A
    for(i = 0; i < n; i++)
        {
            printf("A[%d] = ", i);
            scanf("%f", &A[i]);
        }
    
    // Lê os valores do vetor B
    for(i = 0; i < n; i++)
        {
            printf("B[%d] = ", i);
            scanf("%f", &B[i]);
        }
    
    // Intercala os vetores A e B no vetor C
    for(i = 0; i < 2*n; i++)
        {
            C[2*i] = A[i];      // Posições pares recebem A
            C[2*i + 1] = B[i];  // Posições ímpares recebem B
            printf("C[%d] = %.2f ",i,C[i]);/*Esse "%.2f" indica quantos numeros apos a virgula aparecem*/
        }
    return 0; 
}