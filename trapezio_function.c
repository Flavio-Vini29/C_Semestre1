#include <stdio.h>
#include <stdlib.h>

int main()
{
    float b_menor, b_maior, altura, area;
    
    printf("Medida da base menor: ");
    scanf("%f", &b_menor);
    printf("Medida da base maior: ");
    scanf("%f", &b_maior);
    printf("Medida da altura: ");
    scanf("%f", &altura);
    
    area = trpz(b_menor, b_maior, altura); // Chamada da função
    printf("Area do trapezio: %.2f\n", area);
    
    return 0;
}

/* 
 * Calcula área do trapézio usando fórmula: A = [(B + b) × h] / 2
 * Parâmetros: base_menor (b), base_maior (B), altura (h)
 * Retorno: área calculada como float
 */
float trpz(float b, float B, float h)
{
    float area;
    area = ((b + B) * h) / 2.0; // Fórmula do triângulo
    return area;
}