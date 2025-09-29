#include <stdio.h>
#include <stdlib.h>
/*
*   Insira os valores L1, L2 e L3 para ver se forma um triangulo e qual tipo
*/

int main()
{
    int L1, L2, L3;  // Variáveis para os três lados

    printf("Insira medidas dos lados:\n");
    scanf("%d%d%d", &L1, &L2, &L3);  // Lê os três lados

    // Verifica condição de existência do triângulo
    if(L1 < L2 + L3 && L2 < L1 + L3 && L3 < L1 + L2)
    {
        printf("Forma triangulo\n");

        // Classifica o tipo de triângulo
        if (L1 == L2 && L2 == L3)  // Todos os lados iguais
            printf("Tipo:Equilatero\n");
        else if(L1 == L2 || L1 == L3 || L2 == L3)  // Dois lados iguais
            printf("Tipo:Isosceles\n");
        else
            printf("Tipo:Escaleno\n");  // Todos os lados diferentes
    }
    else
        printf("Nao forma triangulo\n");  // Não satisfaz a condição
    
    printf("Concluido\n");
    return 0;
}