#include <stdio.h>
#include <stdlib.h>
/*
*   Calcula a média de 3 números usando uma função separada.
*/

int main()
{
    float a, b, c, val;
    
    printf("Valores para media:");
    scanf("%f%f%f", &a, &b, &c);  // Lê os 3 valores
    
    val = media(a, b, c);  // Chama a função media com parâmetros a, b, c
    printf("Media dos valores inseridos: %.2f\n", val);
    
    return 0;
}

// Função que calcula a média de 3 números
float media(float x, float y, float z)
{
    float m;
    m = (x + y + z) / 3;  // Calcula a média aritmética
    return m;  // Retorna o resultado para onde a função foi chamada
}